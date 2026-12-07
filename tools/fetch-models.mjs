// Fetch the MediaPipe hand-landmark model into app/src/main/assets, checksummed (D-011, D-034).
// The model is git-ignored (*.task). Usage: node tools/fetch-models.mjs
import { readFile } from "node:fs/promises";
import { createHash } from "node:crypto";
import { spawnSync } from "node:child_process";
import { fileURLToPath } from "node:url";
import { dirname, join } from "node:path";

const here = dirname(fileURLToPath(import.meta.url));
const models = [
  {
    name: "hand_landmarker.task",
    url: "https://storage.googleapis.com/mediapipe-models/hand_landmarker/hand_landmarker/float16/latest/hand_landmarker.task",
    sha256: "fbc2a30080c3c557093b5ddfc334698132eb341044ccee322ccf8bcf3607cde1",
  },
];

for (const model of models) {
  const destination = join(here, "..", "app", "src", "main", "assets", model.name);
  const existing = await readFile(destination).catch(() => null);
  if (existing && createHash("sha256").update(existing).digest("hex") === model.sha256) {
    console.log("ok " + model.name + " (already present, checksum matches)");
    continue;
  }
  const result = spawnSync(
    process.execPath,
    [join(here, "download.mjs"), model.url, destination, model.sha256],
    { stdio: "inherit" },
  );
  if (result.status !== 0) process.exit(result.status ?? 1);
}
