// Mirrored from upstream curl: lib/vauth/vauth.h
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   HEADER_CURL_VAUTH_H
//   GSS_ERROR
//   Curl_auth_allowed_to_host
//   Curl_auth_user_contains_domain
//   Curl_auth_create_login_message
//   Curl_auth_create_external_message
//   Curl_auth_is_digest_supported
//   Curl_auth_digest_cleanup
//   CURL_META_GSASL_CONN
//   Curl_auth_gsasl_get
//   Curl_auth_gsasl_cleanup
//   CURL_META_KRB5_CONN
//   Curl_auth_krb5_get
//   Curl_auth_is_gssapi_supported
//   Curl_auth_cleanup_gssapi
//   Curl_auth_is_spnego_supported
//   CURL_META_NEGO_CONN
//   CURL_META_NEGO_PROXY_CONN
//   Curl_auth_nego_get
//   Curl_auth_cleanup_spnego

namespace curl.lib.vauth.vauth

pub fn stub_origin() -> str {
    "lib/vauth/vauth.h"
}
