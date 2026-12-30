// Mirrored from upstream curl: lib/curl_threads.h
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   HEADER_CURL_THREADS_H
//   CURL_THREAD_RETURN_T
//   CURL_STDCALL
//   curl_mutex_t
//   curl_thread_t
//   curl_thread_id_t
//   curl_thread_t_null
//   Curl_mutex_init
//   Curl_mutex_acquire
//   Curl_mutex_release
//   Curl_mutex_destroy
//   curl_cond_t
//   Curl_cond_init
//   Curl_cond_destroy
//   Curl_cond_signal
//   Curl_cond_wait
//   Curl_thread_get_current_id
//   Curl_thread_is_current
//   Curl_thread_destroy
//   Curl_thread_join

namespace curl.lib.curl_threads

pub fn stub_origin() -> str {
    "lib/curl_threads.h"
}
