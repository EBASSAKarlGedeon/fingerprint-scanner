// Download a file with retries and an optional SHA-256 check.
// Usage: node tools/download.mjs <url> <destination> [expectedSha256]
import { createWriteStream } from "node:fs";
import { mkdir, rename, rm, stat } from "node:fs/promises";
import { createHash } from "node:crypto";
import { dirname } from "node:path";
import { Readable } from "node:stream";
import { pipeline } from "node:stream/promises";

const [url, destination, expectedSha] = process.argv.slice(2);
if (!url || !destination) {
  console.error("usage: node tools/download.mjs <url> <destination> [sha256]");
  process.exit(2);
}

const attempts = 4;
const partial = destination + ".part";

for (let attempt = 1; attempt <= attempts; attempt++) {
  try {
    console.log("download attempt " + attempt + " -> " + url);
    const response = await fetch(url, { redirect: "follow" });
    if (!response.ok || !response.body) {
      throw new Error("HTTP " + response.status + " " + response.statusText);
    }
    await mkdir(dirname(destination), { recursive: true });
    await pipeline(Readable.fromWeb(response.body), createWriteStream(partial));
    const { size } = await stat(partial);
    if (size === 0) throw new Error("empty file");
    if (expectedSha) {
      const hash = createHash("sha256").update(await (await import("node:fs/promises")).readFile(partial)).digest("hex");
      if (hash.toLowerCase() !== expectedSha.toLowerCase()) {
        throw new Error("sha256 mismatch: " + hash);
      }
    }
    await rename(partial, destination);
    console.log("saved " + destination + " (" + Math.round(size / 1048576) + " MB)");
    process.exit(0);
  } catch (error) {
    console.error("failed: " + error.message);
    await rm(partial, { force: true });
    if (attempt === attempts) {
      console.error("giving up after " + attempts + " attempts");
      process.exit(1);
    }
    await new Promise((resolve) => setTimeout(resolve, 2000 * attempt));
  }
}
