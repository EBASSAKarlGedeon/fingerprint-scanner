# Sample manifest

Every image in this folder is a **derived, anonymised** artifact: a cropped ridge map, never a
raw photograph. No face, no background, no EXIF, no metadata that could identify a person.

| File | Subject | Consent | Derived from | Captured on | Notes |
| --- | --- | --- | --- | --- | --- |
| *(none yet)* | — | — | — | — | Samples arrive in Phase 2, from the owner's own hand |

Rules (WORKFLOW.md § 9):

1. A row exists for every file. A file without a row is removed.
2. Subject is "owner" unless a written consent is on file, in which case the row says so.
3. Raw captures never enter this folder: they stay in `local-only/`.
4. Samples are used by `proto/` tests and by `core` golden tests; deleting one is a test
   change, not housekeeping.
