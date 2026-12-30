// Mirrored from upstream curl: tests/server/first.h
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   HEADER_SERVER_FIRST_H
//   CURL_STATICLIB
//   WITHOUT_LIBCURL
//   CURL_NO_OLDIES
//   int
//   snprintf
//   CURL_STRNICMP
//   GPE_NO_BUFFER_SPACE
//   GPE_OUT_OF_MEMORY
//   GPE_OK
//   GPE_END_OF_FILE
//   logmsg
//   loghex
//   win32_init
//   test2fopen
//   our_getpid
//   write_pidfile
//   write_portfile
//   set_advisor_read_lock
//   clear_advisor_read_lock
//   install_signal_handlers
//   restore_signal_handlers
//   open_udp_sock
//   open_stream_sock
//   accept_connection
//   socket_domain_is_ip
//   SERVERLOGS_LOCKDIR

namespace curl.tests.server.first

pub fn stub_origin() -> str {
    "tests/server/first.h"
}
