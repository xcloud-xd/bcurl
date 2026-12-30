// Mirrored from upstream curl: lib/setup-os400.h
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   HEADER_CURL_SETUP_OS400_H
//   NI_MAXHOST
//   NI_MAXSERV
//   isatty
//   puts
//   getaddrinfo
//   getnameinfo
//   gss_import_name
//   gss_display_status
//   gss_init_sec_context
//   gss_delete_sec_context
//   BerValue
//   ldap_url_parse
//   ldap_init
//   ldap_simple_bind_s
//   ldap_search_s
//   ldap_get_values_len
//   ldap_err2string
//   ldap_get_dn
//   ldap_first_attribute
//   ldap_next_attribute
//   Curl_os400_connect
//   Curl_os400_bind
//   Curl_os400_getpeername
//   Curl_os400_getsockname
//   connect
//   bind
//   sendto
//   recvfrom
//   getpeername
//   getsockname
//   zlibVersion
//   inflateInit_
//   inflateInit2_
//   inflate
//   inflateEnd

namespace curl.lib.setup_os400

pub fn stub_origin() -> str {
    "lib/setup-os400.h"
}
