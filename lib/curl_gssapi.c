// Mirrored from upstream curl: lib/curl_gssapi.c
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   Curl_gss_alloc
//   Curl_gss_free
//   CURL_GSS_STUB
//   CURL_ALIGN8
//   gss_delete_sec_context
//   stub_gss_indicate_mechs
//   gss_indicate_mechs
//   stub_gss_set_neg_mechs
//   gss_set_neg_mechs
//   stub_gss_release_cred
//   gss_release_cred
//   GSS_LOG_BUFFER_LEN

namespace curl.lib.curl_gssapi

pub fn stub_origin() -> str {
    "lib/curl_gssapi.c"
}
