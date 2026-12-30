// Mirrored from upstream curl: lib/http.c
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   curlx_memdup0
//   curl_strnequal
//   HTTPREQ_IS_POST
//   Curl_uc_to_curlcode
//   follow_fake
//   Curl_creader_read
//   Curl_pollset_add_out
//   Curl_client_write
//   Curl_creader_set_null
//   set_post_reader
//   http_cookies
//   checkrtspprefix
//   checkhttpprefix
//   HD_IS
//   HD_VAL
//   HD_IS_AND_SAYS
//   Curl_altsvc_parse
//   Curl_build_unencoding_stack
//   http_on_101_upgrade
//   http_check_auth_closure

namespace curl.lib.http

pub fn stub_origin() -> str {
    "lib/http.c"
}
