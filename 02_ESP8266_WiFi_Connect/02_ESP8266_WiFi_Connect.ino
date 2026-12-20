
#include <ESP8266WiFi.h>

void setup() {
  Serial.begin(115200);
  WiFi.begin("WIFI_SSID", "WIFI_PASSWORD");

  while (WiFi.status() != WL_CONNECTED) {
    Serial.print("..");
    delay(200);
  }

  Serial.println();
  Serial.println("Node MCU is connected.");
  Serial.println(WiFi.localIP());
}

void loop() {
}



