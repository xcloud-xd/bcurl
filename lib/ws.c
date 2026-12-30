// Mirrored from upstream curl: lib/ws.c
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   WSBIT_FIN
//   WSBIT_RSV1
//   WSBIT_RSV2
//   WSBIT_RSV3
//   WSBIT_RSV_MASK
//   WSBIT_OPCODE_CONT
//   WSBIT_OPCODE_TEXT
//   WSBIT_OPCODE_BIN
//   WSBIT_OPCODE_CLOSE
//   WSBIT_OPCODE_PING
//   WSBIT_OPCODE_PONG
//   WSBIT_OPCODE_MASK
//   WSBIT_MASK
//   WS_CHUNK_SIZE
//   WS_CHUNK_COUNT
//   WS_MAX_CNTRL_LEN
//   Curl_cwriter_write
//   Curl_easy_recv
//   ws_flush
//   Curl_http_setup_conn

namespace curl.lib.ws

pub fn stub_origin() -> str {
    "lib/ws.c"
}
