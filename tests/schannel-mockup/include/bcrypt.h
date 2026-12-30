// Mirrored from upstream curl: tests/schannel-mockup/include/bcrypt.h
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   MOCK_BCRYPT_H
//   BCRYPT_SUCCESS
//   BCRYPT_MD5_ALGORITHM
//   BCRYPT_SHA1_ALGORITHM
//   BCRYPT_SHA256_ALGORITHM
//   BCRYPT_SHA512_ALGORITHM
//   BCryptDestroyHash

namespace curl.tests.schannel_mockup.include.bcrypt

pub fn stub_origin() -> str {
    "tests/schannel-mockup/include/bcrypt.h"
}
