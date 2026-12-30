// Mirrored from upstream curl: lib/ftp.c
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   NI_MAXHOST
//   INET_ADDRSTRLEN
//   STATUSCODE
//   LASTLINE
//   FTP_CSTATE
//   ftp_state
//   ftp_get_cf_ctx
//   FTP_MAX_DIR_DEPTH
//   Curl_cwriter_write
//   ftp_state_quote
//   ftp_epsv_disable
//   ftp_check_ctrl_on_data_wait
//   ftp_initiate_transfer
//   ftp_state_user_resp
//   Curl_pp_flushsend
//   ftp_state_type_resp
//   ftp_parse_url_path
//   Curl_pollset_set_in_only
//   Curl_pollset_add_in

namespace curl.lib.ftp

pub fn stub_origin() -> str {
    "lib/ftp.c"
}
