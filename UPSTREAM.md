# Upstream curl mirror

This repository mirrors the complete https://github.com/curl/curl tree
(same directories and filenames) translated file-by-file to Blood.

- `.c` / `.h` files became same-name `.blood` files: provenance header
  plus an inventory of the upstream symbols (functions/macros) in
  comments, a `curl.*` namespace, and a `stub_origin()` provenance fn.
  These are inventory stubs - the logic inside them is ported
  incrementally; the working curl clone today is `main.blood`
  (entry `bcurl.main`) at the repo root.
- Every other file (docs, tests, scripts, m4, CMake, CI) is copied
  verbatim from upstream under the curl license (see `COPYING`).
- Our README stays `README.md`; upstream's is `UPSTREAM-README.md`.
  Root `.gitignore`/`.gitattributes` are ours.

Mirrored 4923 files.

| Top-level entry | Files |
|---|---|
| (root) | 22 |
| .github | 54 |
| CMake | 31 |
| LICENSES | 3 |
| docs | 1172 |
| include | 15 |
| lib | 393 |
| m4 | 21 |
| projects | 74 |
| scripts | 40 |
| skipped-top | 2 |
| src | 96 |
| tests | 3002 |

Source snapshot: local curl-src checkout of github.com/curl/curl.
