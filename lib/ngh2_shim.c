// Mirrored from upstream curl: lib/ngh2_shim.c
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   ngh2_check
//   nghttp2_session_get_stream_user_data
//   nghttp2_session_get_remote_settings
//   nghttp2_session_get_local_window_size
//   nghttp2_session_get_stream_remote_window_size
//   nghttp2_session_get_remote_window_size
//   nghttp2_session_get_stream_local_close
//   nghttp2_session_want_read
//   nghttp2_session_want_write
//   nghttp2_session_check_request_allowed

namespace curl.lib.ngh2_shim

pub fn stub_origin() -> str {
    "lib/ngh2_shim.c"
}
