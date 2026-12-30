# bcurl

A small curl clone written in Blood, on Blood's `http.Client`
(`ClientFetch` transport: HTTP/1.1, HTTPS via the `http` package's TLS).

## Security

- bcurl allows plain `http://` and private/loopback IPs by default (curl
  parity). Never point it at untrusted URLs: cleartext http sends
  credentials in the clear, and scheme-less URLs default to `http://`
  (curl defaults to https-first).
- Secrets in argv are visible to other processes; secrets in URL query
  strings are echoed in error/verbose output (userinfo passwords are
  redacted, query strings are not).
- `-u` wins over a `-H Authorization:` header, and URL userinfo is dropped
  when `-u` is set.
- On redirects the http pkg strips only `Authorization`,
  `Proxy-Authorization`, and `Cookie`. Custom credential headers you set
  yourself are forwarded cross-origin.
- `-v` output redacts sensitive request and response header values;
  `-i` output is verbatim (curl parity).
- `-f` truncates an existing `-o` file (leaves it empty); `-o -` creates a
  literal file named `-`.

## Build

Requires the Blood 0.0.26 compiler
(<https://github.com/anomalyco/blood/releases>) and Clang on PATH.
Tested with Blood 0.0.26 + Clang 23.1.7 on Windows; other platforms should
work the same but are untested here.

```
blood pkg lock
blood pkg fetch
blood check
blood test
blood lint
blood build bcurl.main -o bcurl.exe
```

## Testing against a local server

`integration_server.py` is a loopback-only (127.0.0.1) fixture used to
compare bcurl with system curl:

```
python integration_server.py 8791
bcurl.exe http://127.0.0.1:8791/hello
```

## Verification (blood-anything differential)

bcurl is also verified differentially against system curl with
[blood-anything](https://github.com/agnogad/blood-anything) in stdio mode:
each case is an argv line on stdin, and stdout + exit code must match the
recorded system-curl oracle exactly.

- 9 recorded cases (GET, POST `-d`, `-f` 404, `-L` redirect, `-u`,
  scheme-less URL, PUT, bad port, multi-field `-d`), stable across
  repeated oracle runs (`blood-anything record`).
- `blood-anything diff`: 9/9 cases matched (stdout + exit code).
- `canary`: 9/9 real answers accepted, 9/9 altered outputs and 9/9 altered
  exit codes rejected (comparator is not vacuous).
- `drift`: recording still matches the live oracle, 9/9.
- `shadow`: 9/9 PASS.
- `mutate`: inconclusive - the tool's text mutants do not compile under
  Blood generics syntax, so no mutant kill-score is claimed.
- `challenge`: 5/5 extra held-out cases matched (POST variant, 404
  without `-f`, attached `-H`, `-w`, `-s`). Spaced `-H` values split by
  the adapter expose a real divergence: bcurl takes one URL (second
  positional exits 2), curl accepts multiple URLs.
- `fuzz` (bounded, mutated argv): 27/50 matched. Mismatches are exit
  codes on adversarial inputs (glued flags, non-ASCII URLs, hosts the
  `http` package parser rejects with exit 3 where curl exits 6/7);
  stdout matched in all 50. One class was fixed in bcurl: scheme-like
  input (`p:`) no longer gets an `http://` prepend and exits 3 like curl.
- `gate`: structural checks all pass (manifest, no unsafe, recording
  provenance, `blood check`/`build`/`test`, replay 9/9), but the
  differential verdict is FAIL - 9/16 held-out fresh inputs matched
  (e.g. emoji in URL: curl exits 0, bcurl exits 3). See
  `verification/REPORT.md`. This is a known parser-surface divergence,
  not hidden.
- `bench`: port 96.7 ms/run vs oracle adapter 282 ms/run (180 runs,
  adapter overhead included, parity checked).

Artifacts from the runs above live in `verification/` (adapters,
recorded cases, shadow report, gate `REPORT.md` and JUnit XML).
- FTP is out of scope (HTTP-only by design), locale/DNS-dependent cases
  are excluded from the recorded set.

Setup (from a workspace containing `blood-anything` and this repo):
adapters wrap `curl.exe` and the built `bcurl.exe`, the local
`integration_server.py` fixture runs on 127.0.0.1:8791, then
`blood-anything bridge bcurl`, `record`, `build`, `diff`, `canary`,
`drift`, `shadow`.

## Usage

Flags: `-X/--request`, `-H/--header`, `-d/--data` (incl. `@file` and `@-`
stdin, multiple joined with `&`), `--data-raw`, `-o/--output`, `-i/--include`,
`-I/--head`, `-f/--fail`, `-L/--location` (max 50 redirects),
`-s/--silent`, `-S/--show-error`, `-v/--verbose`, `-u/--user`,
`-w/--write-out` (`%{http_code}`, `%{url_effective}`, `%{size_download}`,
`%{method}`), `--max-time <secs>`, `--url`, `-h/--help`, `--version`.
Short bundles (`-sSL`), attached short values (`-XPOST`), and `--flag=value`
forms are accepted. Unknown flags exit 2 before any network use.

Examples:

```
bcurl https://example.com/
bcurl -d 'a=1&b=2' -H 'X-Test: 1' https://example.com/echo
bcurl -o page.html https://example.com/
bcurl -w '%{http_code} %{size_download}\n' https://example.com/
```

Exit codes (curl-compatible where applicable):

| Code | Meaning |
|------|---------|
| 0 | ok |
| 1 | generic failure |
| 2 | usage / header error |
| 3 | bad URL |
| 6 | DNS failure |
| 7 | connect failure |
| 22 | HTTP >= 400 with `-f` |
| 23 | output write failure |
| 26 | data-file read failure |
| 28 | timeout |
| 35 | TLS error |
| 47 | too many redirects |

## Known divergences from curl

- `@file`/`@-` bodies have CR/LF bytes stripped (shared body-join logic);
  use `--data-raw` for literal text.
- `--max-time 0` means no timeout (Blood `ClientTimeout` semantics).
- Methods are a whitelist (GET POST PUT PATCH DELETE HEAD OPTIONS TRACE
  CONNECT QUERY); custom methods are rejected with exit 2.
- No cookies, proxies, resume, multipart, or `-k/--insecure` in slice 1.
- Like curl, plain `http://` and private/loopback IPs are allowed by
  default. Do not expose bcurl to untrusted URLs.
- `-i` synthesizes the status line (`HTTP/1.1 <code> <reason>`) instead of
  echoing the server's literal status line.
- Verbose/error output redacts values of sensitive headers
  (Authorization, Cookie, Proxy-Authorization, and names containing
  token/apikey/secret/password); `-i` output is verbatim.
- No `--max-time` uses the http pkg defaults (10s connect / 30s headers /
  60s total / 30s idle); curl has no default timeout. `--max-time` sets
  all phases.
- `-i -L` prints only the final hop's headers; `-o -` creates a literal
  file named `-`; repeated `-o` is last-wins.
- Responses are capped at 8 MiB (http pkg default); larger bodies exit 1.
- https -> http redirects are rejected (http pkg policy, exit 1); curl follows them.
- URL userinfo (`user:pass@host`) is lifted into `-u` basic auth and stripped
  from the URL (the http pkg rejects userinfo URLs).

## Missing / not yet

Pkg-supported but not wired: cookies (`-b/-c/-j`), `--retry`,
`--compressed` (a user `Accept-Encoding: gzip` today yields raw compressed
bytes). Feasible in bcurl itself: `-F` multipart, `--data-binary`,
`--data-urlencode`, `--json`, `-T` upload, `-D` dump-header, `-r` range,
`-e` referer, `-A` user-agent, `--max-redirs`, `--connect-timeout`, more
`-w` variables. Blocked on the http/tls pkg: `-k/--cacert`/mTLS, proxies,
HTTP/2 on `ClientFetch`, digest auth, streaming/progress.

Note: Blood's TLS/crypto stack is early and unaudited (per the `http`
package README).
