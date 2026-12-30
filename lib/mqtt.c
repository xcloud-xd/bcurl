// Mirrored from upstream curl: lib/mqtt.c
// Upstream license: curl license (see COPYING / LICENSES/). SPDX-License-Identifier: curl
// Blood counterpart stub: symbol inventory only. Full logic port pending; working tool is root main.blood (bcurl.main).
// Symbols in upstream file:
//   MQTT_MSG_CONNECT
//   MQTT_MSG_CONNACK
//   MQTT_MSG_PUBLISH
//   MQTT_MSG_SUBSCRIBE
//   MQTT_MSG_SUBACK
//   MQTT_MSG_DISCONNECT
//   MQTT_MSG_PINGRESP
//   MQTT_CONNACK_LEN
//   MQTT_SUBACK_LEN
//   MQTT_CLIENTID_LEN
//   CURL_META_MQTT_EASY
//   CURL_META_MQTT_CONN
//   curlx_dyn_tail
//   Curl_pollset_add_out
//   Curl_pollset_add_in
//   mqtt_send
//   MAX_MQTT_MESSAGE_SIZE
//   mqtt_expire_keepalive

namespace curl.lib.mqtt

pub fn stub_origin() -> str {
    "lib/mqtt.c"
}
