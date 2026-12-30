// Mirrored from upstream curl: lib/cfilters.h
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   HEADER_CURL_CFILTERS_H
//   CF_CTRL_DATA_SETUP
//   CF_CTRL_DATA_PAUSE
//   CF_CTRL_DATA_DONE
//   CF_CTRL_DATA_PRIO_CHANGED
//   CF_CTRL_CONN_INFO_UPDATE
//   CF_CTRL_FORGET_SOCKET
//   CF_CTRL_FLUSH
//   CF_CTRL_REPORT_STATS
//   CF_CTRL_MAINTENANCE
//   CF_QUERY_MAX_CONCURRENT
//   CF_QUERY_CONNECT_REPLY_MS
//   CF_QUERY_STREAM_ERROR
//   CF_QUERY_NEED_FLUSH
//   CF_QUERY_IP_INFO
//   CF_QUERY_HTTP_VERSION
//   CF_QUERY_REMOTE_ADDR
//   CF_QUERY_HOST_PORT
//   CF_QUERY_SSL_INFO
//   CF_QUERY_SSL_CTX_INFO
//   CF_QUERY_TRANSPORT
//   CF_QUERY_ALPN_NEGOTIATED
//   CF_QUERY_REALLY_CONNECTED
//   CF_TYPE_IP_CONNECT
//   CF_TYPE_SSL
//   CF_TYPE_MULTIPLEX
//   CF_TYPE_PROXY
//   CF_TYPE_HTTP
//   CF_TYPE_SETUP
//   CF_TYPE_DNS
//   CF_TYPE_MAINTENANCE
//   CF_TYPE_SAFE_EOS
//   CF_CONN
//   CF_IS_PRIMARY
//   Curl_socktype_for_transport
//   Curl_protocol_for_transport
//   CURL_CF_SSL_DEFAULT
//   CURL_CF_SSL_DISABLE
//   CURL_CF_SSL_ENABLE
//   Curl_conn_is_connected
//   Curl_cfchain_is_connected
//   Curl_cfchain_is_ip_connected
//   Curl_conn_is_ssl
//   Curl_cfchain_is_ssl
//   Curl_conn_is_tunneling
//   Curl_conn_is_multiplex
//   Curl_cfchain_wants_maintenance
//   Curl_conn_has_safe_eos
//   Curl_conn_data_pending
//   Curl_conn_do_maintenance
//   Curl_conn_ev_data_setup
//   Curl_conn_ev_data_done
//   Curl_conn_ev_data_pause
//   Curl_conn_ev_prio_changed
//   CF_DATA_SAVE
//   CF_DATA_RESTORE
//   CF_DATA_CURRENT

namespace curl.lib.cfilters

pub fn stub_origin() -> str {
    "lib/cfilters.h"
}
