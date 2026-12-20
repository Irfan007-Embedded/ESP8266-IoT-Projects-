

#include<ESP8266WiFi.h>
#include<ESP8266HTTPClient.h>
#include <DHT.h>

DHT dht(D5, DHT11);

String Channel_API_Key = 0; // My channel ID number
String server = "http://api.thingspeak.com/update";

WiFiClient CL;
HTTPClient http;


void setup() {
  // put your setup code here, to run once:
  pinMode(D5, INPUT);
  Serial.begin(115200);
  WiFi.begin("WIFI_SSID" , "WIFI_PASSWORD");

  while(WiFi.status() != WL_CONNECTED)
  {
    Serial.print("..");
    delay(500);
  }
   Serial.println();
  Serial.println("Node MCU is connected");
  Serial.println(WiFi.localIP());
  dht.begin();

}

void loop() {
  // put your main code here, to run repeatedly:
float H = dht.readHumidity();
float T = dht.readTemperature();

Serial.println("Humidity is : " + (String)H);
Serial.println("Temperature is : "+(String)T);

String URL = server + "?api_key=" + Channel_API_Key + "&field1=" +(String)H;
http.begin(CL , URL);
int http_code = http.GET();

Serial.print("HTTP CODE IS : ");
Serial.println(http_code);

http.end();

delay(2000);

}
















