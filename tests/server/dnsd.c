// Mirrored from upstream curl: tests/server/dnsd.c
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   BLOB_MAX_LEN
//   blob_addn
//   blob_add
//   QTYPE_A
//   QTYPE_AAAA
//   QTYPE_HTTPS
//   HTTPS_RR_CODE_MANDATORY
//   HTTPS_RR_CODE_ALPN
//   HTTPS_RR_CODE_NO_DEF_ALPN
//   HTTPS_RR_CODE_PORT
//   HTTPS_RR_CODE_IPV4
//   HTTPS_RR_CODE_ECH
//   HTTPS_RR_CODE_IPV6
//   SENDTO3
//   INSTRUCTIONS
//   MAX_DOH_CONNS
//   MAX_DOH_INBUF_LEN
//   MAX_DOH_OUTBUF_LEN
//   doh_conn_send_err
//   doh_conn_send_answer
//   doh_conn_do_req

namespace curl.tests.server.dnsd

pub fn stub_origin() -> str {
    "tests/server/dnsd.c"
}
