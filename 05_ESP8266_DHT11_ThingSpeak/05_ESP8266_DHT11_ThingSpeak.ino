#include<ESP8266WiFi.h>
#include<DHT.h>
#include<ThingSpeak.h>

DHT dht(D5, DHT11);

WiFiClient CL;



long MyChannel_ID = 0; // My channel ID number
const char MyChannel_WAPI_key [] = "http://api.thingspeak.com/update";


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
  ThingSpeak.begin(CL);


}

void loop() {
  // put your main code here, to run repeatedly:
float H = dht.readHumidity();
float T = dht.readTemperature();

Serial.println("Humidity is : " + (String)H);
Serial.println("Temperature is : " +(String)T);


ThingSpeak.writeField( MyChannel_ID , 1 , T , MyChannel_WAPI_key);
ThingSpeak.writeField( MyChannel_ID , 2 , H , MyChannel_WAPI_key);
delay(2000);

}
