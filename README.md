# ESP8266 IoT Projects

Hands-on **ESP8266 (NodeMCU)** Internet of Things (IoT) projects built with **Arduino C/C++**, arranged chronologically from basic GPIO/Wi-Fi to TCP/HTTP servers, cloud telemetry, and MQTT.

## Projects Index

| # | Folder | Summary | Status |
|---|---|---|---|
| 01 | `01_ESP8266_LED_Blink` | Basic GPIO and LED output control on ESP8266. | Uploaded |
| 02 | `02_ESP8266_WiFi_Connect` | Station mode Wi-Fi connection using SSID and password. | Uploaded |
| 03 | `03_ESP8266_TCP_Client_Server` | TCP server on port 80 accepting client connections and logging incoming data. | Uploaded |
| 04 | `04_ESP8266_IP_LED_Control` | HTTP IP-based LED control (`LED_ON`, `LED_OFF`, `BLINK`) on `D5`. | Planned |
| 05 | `05_ESP8266_DHT11_ThingSpeak` | Reads DHT11 temperature & humidity (`D5`) and publishes to ThingSpeak fields 1 & 2. | Planned |
| 06 | `06_ESP8266_HTTP_URL_Request` | URL/HTTP request experimentation on ESP8266. | Planned |
| 07 | `07_ESP8266_MQTT_Project` | MQTT publish/subscribe messaging (`07_1` Publisher & `07_2` Subscriber). | Planned |

## Hardware & Tools

- **MCU:** ESP8266 (NodeMCU)
- **Peripherals:** LED (`D5`), DHT11 sensor (`D5`)
- **IDE / Serial:** Arduino IDE, `115200` baud

## Security Note

Replace `YOUR_WIFI_SSID`, `YOUR_WIFI_PASSWORD`, `myChannelNumber`, and `YOUR_THINGSPEAK_WRITE_API_KEY` with your own values before flashing.
