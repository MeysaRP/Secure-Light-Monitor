#pragma once

// Salin file ini menjadi include/secrets.h lalu isi nilai asli secara lokal.
// File include/secrets.h sudah diabaikan oleh .gitignore.
// JANGAN pernah mengisi atau men-commit password asli di file ini.

#define WIFI_SSID     "GANTI_DENGAN_SSID_WIFI"
#define WIFI_PASSWORD "GANTI_DENGAN_PASSWORD_WIFI"

#define MQTT_BROKER   "GANTI_DENGAN_IP_BROKER"
#define MQTT_PORT     1883
#define MQTT_USERNAME "GANTI_DENGAN_USERNAME_MQTT"
#define MQTT_PASSWORD "GANTI_DENGAN_PASSWORD_MQTT"
