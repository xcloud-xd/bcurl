// Mirrored from upstream curl: lib/multi.c
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   CURL_XFER_TABLE_SIZE
//   CURL_SOCKET_HASH_TABLE_SIZE
//   CURL_CONNECTION_HASH_SIZE
//   CURL_DNS_HASH_SIZE
//   CURL_TLS_SESSION_SIZE
//   MSTDEF
//   multi_schedule_pending
//   multi_xfer_bufs_free
//   multi_xfer_tbl_dump
//   multi_xfers_running
//   multistate
//   multistate_error
//   multi_timeouts_init
//   multi_warn_debug
//   Curl_multi_ev_assess_xfer
//   NUM_POLLS_ON_STACK

namespace curl.lib.multi

pub fn stub_origin() -> str {
    "lib/multi.c"
}
