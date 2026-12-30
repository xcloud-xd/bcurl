// Mirrored from upstream curl: lib/ngh2_shim.h
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   HEADER_CURL_NGH2_SHIM_H
//   NGHTTP2_HAS_SET_LOCAL_WINDOW_SIZE
//   NGHTTP2_HAS_PRIORITY_UPDATE
//   Curl_ngh2_valid
//   Curl_ngh2_in_session
//   Curl_ngh2_is_fatal
//   Curl_ngh2_fatal
//   Curl_ngh2_del
//   Curl_ngh2_session_get_local_window_size
//   Curl_ngh2_session_get_remote_window_size
//   Curl_ngh2_session_send
//   Curl_ngh2_session_want_read
//   Curl_ngh2_session_want_write
//   Curl_ngh2_session_check_request_allowed
//   Curl_ngh2_session_resume_data

namespace curl.lib.ngh2_shim

pub fn stub_origin() -> str {
    "lib/ngh2_shim.h"
}
