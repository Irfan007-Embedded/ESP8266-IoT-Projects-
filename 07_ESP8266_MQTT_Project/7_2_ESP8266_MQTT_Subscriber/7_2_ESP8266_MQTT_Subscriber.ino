#include<ESP8266WiFi.h>
#include<PubSubClient.h>


const char* mqtt_server = "test.mosquitto.org";  // Server for operation

#define LED_PIN D5  // LED PIN on D5

WiFiClient espClient;  //CL
PubSubClient client(espClient);  // CL Stire in Publisher Client

void callback(char* topic, byte* payload, unsigned int length)   //interrupt
{
  String msg = "";  //emty String
  for (int i = 0;  i < length; i++)  // Payload :- ON
  {
    msg += (char)payload[i];
    //msg = msg = (char)payload[i]
}

msg.trim();  // Trim For Remove Extra Space
Serial.println(msg);    // Dispay the result

if (msg == "ON")
{
  digitalWrite(LED_PIN, HIGH);
}
else if (msg == "OFF")
{
  digitalWrite(LED_PIN, LOW);
}
}

void reconnect() {
  while (!client.connected()) {
    if (client.connect("ESP8266_Subscriber_01")){
      client.subscribe("classroom/led/control");   //Subscribe any one topic
  }else{
    delay(2000);
  }
  }
}

void setup(){
  Serial.begin(115200);
  pinMode(LED_PIN, OUTPUT);

  WiFi.begin(""WIFI_SSID", "WIFI_PASSWORD");
  while (WiFi.status() != WL_CONNECTED) {
    Serial.print(". .");
    delay(500);
  }

  client.setServer(mqtt_server, 1883);  // Set the Base Station and Port [Server]
  client.setCallback(callback);  // Set interrupt Function
}

void loop() {
  if (!client.connected())
  {
    reconnect();
  }
  client.loop();  // Use MOTT Constant
}

