package com.fingerprintscan.app

import androidx.camera.view.PreviewView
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
import androidx.compose.ui.Alignment
import androidx.compose.ui.Modifier
import androidx.compose.ui.graphics.Color
import androidx.compose.ui.text.font.FontWeight
import androidx.compose.ui.unit.dp
import androidx.compose.ui.unit.sp
import androidx.compose.ui.viewinterop.AndroidView
import androidx.lifecycle.compose.LocalLifecycleOwner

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