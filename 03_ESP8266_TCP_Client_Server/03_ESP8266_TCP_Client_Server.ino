#include<ESP8266WiFi.h>

WiFiClient CL;
WiFiServer S(80);

void setup() {
  // put your setup code here, to run once:
Serial.begin(115200);
WiFi.begin("YOUR_WIFI_SSID" , "YOUR_WIFI_PASSWORD");

while(WiFi.status() != WL_CONNECTED)
{
  Serial.print("..");
  delay(500);

}
Serial.println();
Serial.println("Node MCU IS connected ,");
Serial.println(WiFi.localIP());
S.begin();

}








void loop() {
  // put your main code here, to run repeatedly:

CL = S.available();

//if (CL)
if( CL == 1)
{
  String str = CL.readStringUntil('\n');
  Serial.print(str);
}
}
