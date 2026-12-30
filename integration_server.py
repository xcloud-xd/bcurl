import sys
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer

class H(BaseHTTPRequestHandler):
    protocol_version = "HTTP/1.1"
    def log_message(self, *a):
        pass
    def _send(self, code, body, ctype="text/plain", extra=None):
        if isinstance(body, str):
            body = body.encode()
        self.send_response(code)
        self.send_header("Content-Type", ctype)
        self.send_header("Content-Length", str(len(body)))
        for k, v in (extra or {}).items():
            self.send_header(k, v)
        self.end_headers()
        if self.command != "HEAD":
            self.wfile.write(body)
    def _body(self):
        n = int(self.headers.get("Content-Length") or 0)
        return self.rfile.read(n) if n else b""
    def handle_req(self):
        p = self.path
        if p == "/hello":
            self._send(200, "hello bcurl\n")
        elif p == "/echo":
            b = self._body()
            ct = self.headers.get("Content-Type", "")
            auth = self.headers.get("Authorization", "")
            ua = self.headers.get("X-Test", "")
            self._send(200, b"body=" + b + b"\nct=" + ct.encode() + b"\nauth=" + auth.encode() + b"\nx-test=" + ua.encode() + b"\nmethod=" + self.command.encode() + b"\n")
        elif p == "/redir":
            self._body()
            self.send_response(302)
            self.send_header("Location", "/hello")
            self.send_header("Content-Length", "0")
            self.end_headers()
        elif p.startswith("/status/"):
            self._send(int(p.split("/")[2]), "status-body\n")
        elif p == "/bin":
            self._send(200, bytes(range(256)), "application/octet-stream")
        else:
            self._send(404, "not found\n")
    do_GET = handle_req
    do_POST = handle_req
    do_PUT = handle_req
    do_DELETE = handle_req
    do_HEAD = handle_req
    do_PATCH = handle_req

port = int(sys.argv[1]) if len(sys.argv) > 1 else 8791
print(f"listening {port}", flush=True)
ThreadingHTTPServer(("127.0.0.1", port), H).serve_forever()
