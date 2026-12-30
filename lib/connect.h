// Mirrored from upstream curl: lib/connect.h
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   HEADER_CURL_CONNECT_H
//   Curl_alpn2alpnid
//   Curl_timeleft_ms
//   DEFAULT_CONNECT_TIMEOUT
//   CONNCTRL_CONN_KEEP
//   CONNCTRL_CONN_CLOSE
//   CONNCTRL_STREAM_CLOSE
//   Curl_conncontrol
//   streamclose
//   connclose
//   connkeep
//   Curl_conn_connect
//   Curl_conn_set_multiplex
//   Curl_conn_get_origin
//   Curl_conn_get_destination
//   Curl_conn_get_first_peer
//   Curl_cf_get_origin
//   Curl_cf_get_first_peer
//   Curl_cf_get_destination
//   Curl_cfchain_get_via_peer

namespace curl.lib.connect

pub fn stub_origin() -> str {
    "lib/connect.h"
}
