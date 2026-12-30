// Mirrored from upstream curl: lib/http2.c
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   NGHTTP2_HAS_SET_LOCAL_WINDOW_SIZE
//   H2_CHUNK_SIZE
//   H2_CONN_WINDOW_SIZE
//   H2_NW_RECV_CHUNKS
//   H2_NW_SEND_CHUNKS
//   H2_STREAM_WINDOW_SIZE_MAX
//   H2_STREAM_WINDOW_SIZE_INITIAL
//   H2_STREAM_SEND_CHUNKS
//   H2_STREAM_POOL_SPARES
//   HTTP2_HUGE_WINDOW_SIZE
//   H2_SETTINGS_IV_LEN
//   H2_BINSETTINGS_LEN
//   CF_CTX_CALL_DATA
//   CURLMAX
//   H2_STREAM_CTX
//   curl_msnprintf
//   nw_out_flush
//   MAX_ACC
//   http2_cfilter_insert_after
//   Curl_cmalloc
//   Curl_ccalloc
//   Curl_crealloc

namespace curl.lib.http2

pub fn stub_origin() -> str {
    "lib/http2.c"
}
