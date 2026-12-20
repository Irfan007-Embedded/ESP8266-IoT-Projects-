#include<ESP8266WiFi.h>
#define LED D5

WiFiClient CL;
WiFiServer S(80);



void setup() {
  // put your setup code here, to run once:
  pinMode(LED, OUTPUT);
  Serial.begin(115200);
  WiFi.begin("YOUR_WIFI_SSID"; , "YOUR_WIFI_PASSWORD");

while(WiFi.status() != WL_CONNECTED)
{
  Serial.print("..");
  delay(500);
}
Serial.println();
Serial.println("Node MCU is Connected .");
Serial.println(WiFi.localIP());
S.begin();
}

void loop() {


CL = S.available();

if(CL ==1)
{
  String str = CL.readStringUntil('\n');
  Serial.println(str);

str.trim();

if(str == "GET /LED_ON HTTP/1.1")
{
  digitalWrite(LED, HIGH);
}
else if ( str == "GET /LED_OFF HTTP/1.1")
{
   digitalWrite(LED, LOW);
}
else if(str == "GET /BLINK HTTP/1.1")
{
  for(int i=0; i<5; i++)
  {
    digitalWrite(LED, HIGH);
    delay(800);
    digitalWrite(LED, LOW);
    delay(800);
  }
}
}



}
