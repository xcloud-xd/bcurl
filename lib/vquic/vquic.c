// Mirrored from upstream curl: lib/vquic/vquic.c
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   HAVE_APPLE_MSG_X
//   NW_CHUNK_SIZE
//   NW_SEND_CHUNKS
//   VQUIC_SEND_METHOD
//   MSG_X_SNUM
//   send_packet_no_gso
//   Curl_vquic_flush
//   vquic_msghdr_get_ecn
//   VQUIC_CMSG_GRO_SPACE
//   CMSG_PER_MSG_SIZE
//   MMSG_NUM
//   UDP_GRO_CNT_MAX
//   MSG_BUF_SIZE
//   MSG_X_NUM
//   Curl_cf_ngtcp2_create
//   Curl_cf_quiche_create
//   Curl_cmalloc
//   Curl_ccalloc
//   Curl_crealloc

namespace curl.lib.vquic.vquic

pub fn stub_origin() -> str {
    "lib/vquic/vquic.c"
}
