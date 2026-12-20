#include<ESP8266WiFi.h>
#include<PubSubClient.h>

const char *mqtt_server = "test.mosquitto.org";

WiFiClient CL;
PubSubClient client (CL);

void setup() {
  // put your setup code here, to run once:
pinMode(D5, INPUT);
Serial.begin(115200);
WiFi.begin("WIFI_SSID"  , "WIFI_PASSWORD");
while(WiFi.status() != WL_CONNECTED)
{
  Serial.print(" . .");
  delay(500);
}


Serial.println();
Serial.println("NODE MCU IS CONNECTED . ");
Serial.println(WiFi.localIP());

client.setServer(mqtt_server , 1883);



}




void loop() {
  // put your main code here, to run repeatedly:

if(! client.connected ())
{
  while( ! client.connected())
  {
    client.connect("ESP_8266");
  }
}

client.publish("Class_Room/LED/Control" , "ON");
Serial.println("LED ON Comm Send");
delay(3000);

client.publish("Class_Room/LED/Control" , "OFF");
Serial.println("LED OFF Comm Send ");
delay(5000);
}







