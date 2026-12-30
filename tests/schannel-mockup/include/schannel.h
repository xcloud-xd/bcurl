// Mirrored from upstream curl: tests/schannel-mockup/include/schannel.h
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   MOCK_SCHANNEL_H
//   UNISP_NAME_A
//   UNISP_NAME_W
//   UNISP_NAME
//   SCHANNEL_NAME_A
//   SCHANNEL_NAME_W
//   SCHANNEL_NAME
//   SCHANNEL_SHUTDOWN
//   SCHANNEL_RENEGOTIATE
//   SECPKG_ATTR_CONNECTION_INFO
//   SP_PROT_PCT1_SERVER
//   SP_PROT_PCT1_CLIENT
//   SP_PROT_PCT1
//   SP_PROT_SSL2_SERVER
//   SP_PROT_SSL2_CLIENT
//   SP_PROT_SSL2
//   SP_PROT_SSL3_SERVER
//   SP_PROT_SSL3_CLIENT
//   SP_PROT_SSL3
//   SP_PROT_TLS1_0_SERVER
//   SP_PROT_TLS1_0_CLIENT
//   SP_PROT_TLS1_0
//   SP_PROT_TLS1_1_SERVER
//   SP_PROT_TLS1_1_CLIENT
//   SP_PROT_TLS1_1
//   SP_PROT_TLS1_2_SERVER
//   SP_PROT_TLS1_2_CLIENT
//   SP_PROT_TLS1_2
//   SP_PROT_TLS1_3_SERVER
//   SP_PROT_TLS1_3_CLIENT
//   SP_PROT_TLS1_3
//   SP_PROT_TLS1_CLIENT
//   SP_PROT_TLS1_SERVER
//   SP_PROT_TLS1
//   SCH_CRED_NO_SYSTEM_MAPPER
//   SCH_CRED_NO_SERVERNAME_CHECK
//   SCH_CRED_MANUAL_CRED_VALIDATION
//   SCH_CRED_NO_DEFAULT_CREDS
//   SCH_CRED_AUTO_CRED_VALIDATION
//   SCH_CRED_USE_DEFAULT_CREDS
//   SCH_CRED_REVOCATION_CHECK_CHAIN
//   SCH_CRED_REVOCATION_CHECK_CACHE_ONLY
//   SCH_CRED_REVOCATION_CHECK_CHAIN_CACHE_ONLY
//   SCH_CRED_IGNORE_NO_REVOCATION_CHECK
//   SCH_CRED_IGNORE_REVOCATION_OFFLINE
//   SCH_USE_STRONG_CRYPTO
//   SCHANNEL_CRED_VERSION
//   SCH_CREDENTIALS_VERSION
//   curlx_win32_random

namespace curl.tests.schannel_mockup.include.schannel

pub fn stub_origin() -> str {
    "tests/schannel-mockup/include/schannel.h"
}
