// Mirrored from upstream curl: tests/server/ldapd.c
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   LDAPD_REQUEST_DUMP
//   LDAPD_MAX_PDU
//   LDAPD_MAX_DEPTH
//   LDAPD_TAG_BOOL
//   LDAPD_TAG_INT
//   LDAPD_TAG_OCTET
//   LDAPD_TAG_ENUM
//   LDAPD_TAG_SEQ
//   LDAPD_TAG_SET
//   LDAPD_OP_BIND_REQ
//   LDAPD_OP_BIND_RESP
//   LDAPD_OP_UNBIND_REQ
//   LDAPD_OP_SEARCH_REQ
//   LDAPD_OP_SEARCH_ENTRY
//   LDAPD_OP_SEARCH_DONE
//   LDAPD_OP_SEARCH_REF
//   LDAPD_OP_ABANDON_REQ
//   LDAPD_OP_EXT_REQ
//   LDAPD_OP_EXT_RESP
//   LDAPD_TAG_SASL_CREDS
//   LDAPD_TAG_EXT_RESP_NAME
//   LDAPD_AUTH_SIMPLE
//   LDAPD_AUTH_SASL
//   LDAPD_RC_SUCCESS
//   LDAPD_RC_PROTOCOL_ERROR
//   LDAPD_RC_INVALID_CREDENTIALS
//   LDAPD_RC_UNWILLING
//   LDAPD_MAX_SASL_MECHS
//   LDAPD_MAX_SASL_STEPS
//   ldapd_buf_append
//   TAG_AND
//   TAG_OR
//   TAG_NOT
//   TAG_EQUALITYMATCH
//   TAG_SUBSTRINGS
//   TAG_GREATEROREQUAL
//   TAG_LESSOREQUAL
//   TAG_APPROXMATCH
//   TAG_EXTENSIBLEMATCH
//   TAG_PRESENT
//   ldapd_buf_append_byte
//   ldapd_buf_append_str
//   ldapd_ber_write_tlv
//   LDAPD_MAX_CLIENTS
//   ldapd_handle_bind
//   ldapd_handle_search
//   ldapd_handle_extended

namespace curl.tests.server.ldapd

pub fn stub_origin() -> str {
    "tests/server/ldapd.c"
}
