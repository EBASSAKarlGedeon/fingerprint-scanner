package com.fingerprintscan.app

import android.graphics.Matrix
import androidx.camera.view.PreviewView
import androidx.compose.foundation.Canvas
import androidx.compose.foundation.background
import androidx.compose.foundation.layout.Arrangement
import androidx.compose.foundation.layout.Box
import androidx.compose.foundation.layout.Column
import androidx.compose.foundation.layout.Row
import androidx.compose.foundation.layout.Spacer
import androidx.compose.foundation.layout.fillMaxSize
import androidx.compose.foundation.layout.fillMaxWidth
import androidx.compose.foundation.layout.height
import androidx.compose.foundation.layout.padding
import androidx.compose.foundation.layout.width
import androidx.compose.foundation.shape.RoundedCornerShape
import androidx.compose.material3.Button
import androidx.compose.material3.Card
import androidx.compose.material3.CardDefaults
import androidx.compose.material3.MaterialTheme
import androidx.compose.material3.OutlinedButton
import androidx.compose.material3.Text
import androidx.compose.runtime.Composable
import androidx.compose.runtime.collectAsState
import androidx.compose.runtime.getValue
import androidx.compose.runtime.mutableStateOf
import androidx.compose.runtime.remember
import androidx.compose.runtime.setValue
import androidx.compose.ui.Alignment
import androidx.compose.ui.Modifier
import androidx.compose.ui.geometry.Offset
import androidx.compose.ui.graphics.Color
import androidx.compose.ui.graphics.Path
import androidx.compose.ui.graphics.PathEffect
import androidx.compose.ui.graphics.drawscope.Fill
import androidx.compose.ui.graphics.drawscope.Stroke
import androidx.compose.ui.layout.onSizeChanged
import androidx.compose.ui.text.font.FontWeight
import androidx.compose.ui.unit.dp
import androidx.compose.ui.unit.sp
import androidx.compose.ui.viewinterop.AndroidView
import androidx.lifecycle.compose.LocalLifecycleOwner
import com.fingerprintscan.core.PadBox

/**
 * One screen: what the camera sees, which finger to present, what the gate thinks right now, and
 * the button that keeps the frame. The verdict is shown *live* (D-020), so the user fixes the
 * light or the distance instead of learning after the shot that it was unusable.
 */
@Composable
fun CaptureScreen(engine: CaptureEngine, cameraGranted: Boolean) {
    val state by engine.state.collectAsState()
    val lifecycleOwner = LocalLifecycleOwner.current

    if (state.choosing) {
        StartScreen(onPick = { left -> engine.start(left) })
        return
    }

    Column(modifier = Modifier.fillMaxSize()) {
        Box(modifier = Modifier.weight(1f).fillMaxWidth()) {
            if (cameraGranted) {
                AndroidView(
                    modifier = Modifier.fillMaxSize(),
                    factory = { context ->
                        PreviewView(context).apply {
                            scaleType = PreviewView.ScaleType.FILL_CENTER
                            engine.bind(lifecycleOwner, this)
                        }
                    },
                )
                // The box is drawn over the preview, never in it: a guidance mark baked into the
                // frame would end up in whatever the bench replays (P-35).
                PadBoxOverlay(state.padBox, state.previewMatrix)
            } else {
                Box(
                    modifier = Modifier.fillMaxSize().background(Color(0xFF202020)),
                    contentAlignment = Alignment.Center,
                ) {
                    Text(
                        "Autorisation caméra requise",
                        color = Color.White,
                        fontSize = 16.sp,
                    )
                }
            }

            Card(
                modifier = Modifier.align(Alignment.TopCenter).padding(12.dp),
                colors = CardDefaults.cardColors(containerColor = Color(0xCC000000)),
            ) {
                Text(
                    text = fingerLabel(state),
                    color = Color.White,
                    fontWeight = FontWeight.SemiBold,
                    fontSize = 18.sp,
                    modifier = Modifier.padding(horizontal = 16.dp, vertical = 10.dp),
                )
            }
        }

        Column(modifier = Modifier.fillMaxWidth().padding(16.dp)) {
            Text(
                text = verdictTitle(state),
                color = if (state.reasons.isEmpty() || state.busy) Color(0xFF1B5E20) else Color(0xFFB71C1C),
                fontWeight = FontWeight.Bold,
                fontSize = 16.sp,
            )
            Spacer(modifier = Modifier.height(4.dp))
            Text(
                text = verdictLines(state),
                color = MaterialTheme.colorScheme.onSurfaceVariant,
                fontSize = 13.sp,
            )
            Spacer(modifier = Modifier.height(2.dp))
            Text(
                text = state.metrics,
                fontSize = 11.sp,
                color = MaterialTheme.colorScheme.onSurfaceVariant,
            )
            Spacer(modifier = Modifier.height(12.dp))
            Row(verticalAlignment = Alignment.CenterVertically) {
                Button(
                    onClick = { engine.capture() },
                    enabled = cameraGranted && !state.busy && state.finger != null,
                ) {
                    Text(if (state.busy) "Prise…" else "Capturer")
                }
                Spacer(modifier = Modifier.width(12.dp))
                Text(
                    text = state.message.orEmpty(),
                    fontSize = 13.sp,
                    color = MaterialTheme.colorScheme.onSurfaceVariant,
                )
            }
            Spacer(modifier = Modifier.height(4.dp))
            Row(verticalAlignment = Alignment.CenterVertically) {
                OutlinedButton(onClick = { engine.toggleTorch() }) {
                    Text(if (state.torch) "Lampe allumée" else "Allumer la lampe")
                }
                Spacer(modifier = Modifier.width(8.dp))
                OutlinedButton(onClick = { engine.saveDebugFrame() }) { Text("Témoin") }
            }
            if (state.finger == null) {
                Spacer(modifier = Modifier.height(8.dp))
                Button(onClick = { engine.restart() }) { Text("Nouvelle session") }
            }
            state.lastSaved?.let { path ->
                Spacer(modifier = Modifier.height(6.dp))
                Text(
                    text = path,
                    fontSize = 11.sp,
                    color = MaterialTheme.colorScheme.onSurfaceVariant,
                )
            }
        }
    }
}

/**
 * The box around the pad of the finger being captured (D-035), placed where a camera app places a
 * face box: around what the owner should present.
 *
 * The drawing itself is in view pixels, because the preview is FILL_CENTER: the analysis frame is
 * mapped into the view with the same rule, centre crop, and the preview's output transform then
 * carries it to the pixels the camera actually displays (rotation and mirroring included). An
 * upright analysis frame is exactly what that transform expects.
 */
@Composable
private fun PadBoxOverlay(box: PadBox?, previewMatrix: List<Float>?) {
    // The overlay is laid out above the preview, so it is switched on before the view is created,
    // and the transform only exists once the preview has streamed its first frames (D-035: no hand,
    // no box; the preview not started yet, no box either).
    if (box == null || previewMatrix == null) return
    val placed = remember(previewMatrix) { Matrix().apply { setValues(previewMatrix.toFloatArray()) } }
    Box(modifier = Modifier.fillMaxSize()) {
        Canvas(modifier = Modifier.fillMaxSize()) {
            val frameWidth = box.frameWidth.toFloat()
            val frameHeight = box.frameHeight.toFloat()
            val scale = maxOf(size.width / frameWidth, size.height / frameHeight)
            val shiftX = (size.width - frameWidth * scale) / 2f
            val shiftY = (size.height - frameHeight * scale) / 2f
            val left = box.left.toFloat() * scale + shiftX
            val top = box.top.toFloat() * scale + shiftY
            val side = box.side.toFloat() * scale
            val corners = floatArrayOf(
                left, top,
                left + side, top,
                left + side, top + side,
                left, top + side,
            )
            placed.mapPoints(corners)
            val shape = Path().apply {
                moveTo(corners[0], corners[1])
                lineTo(corners[2], corners[3])
                lineTo(corners[4], corners[5])
                lineTo(corners[6], corners[7])
                close()
            }
            drawPath(shape, color = Color(0x3369F0AE), style = Fill)
            drawPath(
                path = shape,
                color = Color(0xFF69F0AE),
                style = Stroke(width = 4.dp.toPx(), pathEffect = PathEffect.dashPathEffect(floatArrayOf(10.dp.toPx(), 7.dp.toPx()))),
            )
        }
    }
}

private fun fingerLabel(state: UiState): String {
    val finger = state.finger ?: return "Session terminée"
    return finger.label + "  ·  " + state.accepted + "/" + state.total
}

private fun verdictTitle(state: UiState): String = when {
    state.busy -> "Prise en cours…"
    state.reasons.isNotEmpty() -> "Capture refusée — corrigez et réessayez"
    state.accepted >= state.total -> "Session terminée"
    state.guidance.isNotEmpty() -> state.guidance
    else -> "Prêt"
}

private fun verdictLines(state: UiState): String = when {
    state.reasons.isNotEmpty() -> state.reasons.joinToString("\n") { frenchReason(it) }
    state.accepted >= state.total -> "Les cinq doigts sont capturés. Vous pouvez fermer l'application."
    else -> "La décision est prise sur la photo pleine résolution : la pulpe doit remplir " +
        "environ la moitié de l'écran, à une quinzaine de centimètres."
}

/** The gate speaks the prototype's English so the two can be compared; the screen speaks French. */
private fun frenchReason(reason: String): String = when {
    reason.startsWith("blur: laplacian") -> "Image floue (netteté globale)"
    reason.startsWith("blur: tenengrad") -> "Image floue (netteté locale)"
    reason.startsWith("exposure: optical") -> "Trop clair ou trop sombre"
    reason.startsWith("exposure: local") -> "Contraste trop faible : approchez-vous ou allumez mieux"
    reason.startsWith("ridges:") -> "Aucune crête détectée : approchez-vous du doigt"
    reason.startsWith("scale:") -> "Doigt trop loin ou trop près (pas des crêtes hors plage)"
    reason.startsWith("regularity:") -> "Crêtes irrégulières : ne bougez pas"
    reason.startsWith("structure:") -> "Texture sans crêtes : ce n'est pas une empreinte"
    else -> reason
}

/**
 * The one question the app asks before it touches the camera: which hand.
 *
 * Five fingers of the chosen hand are then guided in order (D-022). Choosing here rather than
 * inside the session is what keeps the session honest: one session, one hand, five fingers.
 */
@Composable
private fun StartScreen(onPick: (leftHand: Boolean) -> Unit) {
    Column(
        modifier = Modifier.fillMaxSize().padding(24.dp),
        verticalArrangement = Arrangement.Center,
        horizontalAlignment = Alignment.CenterHorizontally,
    ) {
        Text(
            text = "Empreintes digitales",
            fontWeight = FontWeight.Bold,
            fontSize = 24.sp,
        )
        Spacer(modifier = Modifier.height(8.dp))
        Text(
            text = "Une main à la fois, cinq doigts, un par un. Chaque prise est vérifiée avant " +
                "d'être gardée : si l'image est floue, trop claire ou sans crêtes, elle est refusée " +
                "et vous recommencez.",
            fontSize = 14.sp,
            color = MaterialTheme.colorScheme.onSurfaceVariant,
        )
        Spacer(modifier = Modifier.height(28.dp))
        Button(
            onClick = { onPick(false) },
            modifier = Modifier.fillMaxWidth(),
        ) {
            Text("Main droite")
        }
        Spacer(modifier = Modifier.height(12.dp))
        Button(
            onClick = { onPick(true) },
            modifier = Modifier.fillMaxWidth(),
        ) {
            Text("Main gauche")
        }
        Spacer(modifier = Modifier.height(20.dp))
        Text(
            text = "Posez la pulpe du doigt au centre, à environ 15 cm, main à plat et paume vers " +
                "le haut.",
            fontSize = 12.sp,
            color = MaterialTheme.colorScheme.onSurfaceVariant,
        )
    }
}