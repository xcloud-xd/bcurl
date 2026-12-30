// Mirrored from upstream curl: tests/server/sockfilt.c
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   BUFFER_SIZE
//   read
//   write
//   SOCKFILT_read
//   SOCKFILT_write
//   SOCKFILT_select

namespace curl.tests.server.sockfilt

pub fn stub_origin() -> str {
    "tests/server/sockfilt.c"
}
