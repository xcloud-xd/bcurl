// Mirrored from upstream curl: tests/schannel-mockup/src/mock_sspi.c
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   free_cred_internal
//   mock_QuerySecurityPackageInfoA
//   mock_QuerySecurityPackageInfoW
//   do_query_context_attributes
//   mock_QueryContextAttributesA
//   mock_QueryContextAttributesW

namespace curl.tests.schannel_mockup.src.mock_sspi

pub fn stub_origin() -> str {
    "tests/schannel-mockup/src/mock_sspi.c"
}
