// Mirrored from upstream curl: tests/schannel-mockup/src/mock_hash.c
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   MOCK_MAGIC_HASH
//   MOCK_MAGIC_PROV
//   CryptAcquireContextA
//   MOCK_MAGIC_BCRYPT_ALG
//   MOCK_MAGIC_BCRYPT_HASH
//   MOCK_STATUS_SUCCESS
//   MOCK_STATUS_UNSUCCESSFUL
//   MOCK_STATUS_INVALID_HANDLE
//   MOCK_STATUS_INVALID_PARAMETER
//   MOCK_STATUS_NO_MEMORY
//   MOCK_STATUS_NOT_FOUND

namespace curl.tests.schannel_mockup.src.mock_hash

pub fn stub_origin() -> str {
    "tests/schannel-mockup/src/mock_hash.c"
}
