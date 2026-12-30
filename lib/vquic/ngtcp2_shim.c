// Mirrored from upstream curl: lib/vquic/ngtcp2_shim.c
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   ntp2_check_int
//   ntp2_error
//   ngtcp2_conn_get_ccerr
//   ngtcp2_conn_get_cwnd_left
//   ngtcp2_conn_get_expiry
//   ngtcp2_conn_get_handshake_completed
//   ngtcp2_conn_get_max_data_left
//   ngtcp2_conn_get_max_tx_udp_payload_size
//   ngtcp2_conn_get_path_max_tx_udp_payload_size
//   ngtcp2_conn_get_remote_transport_params
//   ngtcp2_conn_get_send_quantum
//   ngtcp2_conn_get_streams_uni_left
//   ngtcp2_conn_get_tls_alert
//   ngtcp2_conn_get_tls_early_data_rejected2
//   ngtcp2_conn_in_draining_period

namespace curl.lib.vquic.ngtcp2_shim

pub fn stub_origin() -> str {
    "lib/vquic/ngtcp2_shim.c"
}
