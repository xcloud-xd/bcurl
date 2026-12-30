# Upstream curl mirror

This repository mirrors the complete https://github.com/curl/curl tree
(same directories and filenames) translated file-by-file to Blood.

- `.c` files became `<name>.blood`, `.h` files became `<name>.h.blood`
  (so `foo.c` and `foo.h` do not collide): provenance header plus a
  best-effort regex-extracted inventory of the upstream symbols
  (functions/macros) in comments, a `curl.*` namespace, and a
  `stub_origin()` provenance fn. These are inventory stubs, not
  logic ports; the symbol lists are extracted mechanically and not
  verified one by one. The working curl clone today is `main.blood`
  (entry `bcurl.main`) at the repo root.
- Every other file (docs, tests, scripts, m4, CMake, CI) is copied
  verbatim from upstream under the curl license (see `COPYING`).
- Our README stays `README.md`; upstream `README.md` is
  `UPSTREAM-README.md` and upstream's plain `README` file is
  `UPSTREAM-README-plain`. Root `.gitignore`/`.gitattributes` are ours.
- Python/Perl/Shell files (scripts, tests, docs tooling) are verbatim
  upstream copies. `integration_server.py`, `verification/` and
  `AGENTS.md` are ours (test fixture and verification artifacts).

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
