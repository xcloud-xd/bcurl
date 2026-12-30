// Mirrored from upstream curl: lib/vtls/openssl.h
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   HEADER_CURL_SSLUSE_H
//   HAVE_OPENSSL3
//   HAVE_BORINGSSL_LIKE
//   HAVE_KEYLOG_UPSTREAM
//   HAVE_KEYLOG_CALLBACK
//   HAVE_OPENSSL_EARLYDATA
//   Curl_ossl_version
//   Curl_ossl_new_session_cb
//   SSL_get1_peer_certificate
//   Curl_ossl_report_handshake
//   Curl_osslctx_cleanup

namespace curl.lib.vtls.openssl

pub fn stub_origin() -> str {
    "lib/vtls/openssl.h"
}
