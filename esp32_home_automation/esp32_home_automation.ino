
// ESP32 Home Automation - Harshad Jadhav
// Web page control of 4 relays. WARNING: mains voltage is dangerous.
#include <WiFi.h>
const char* WIFI_SSID = "YOUR_WIFI_NAME";
const char* WIFI_PASSWORD = "YOUR_WIFI_PASSWORD";
const int RELAYS[4] = {26, 27, 14, 12};
bool state[4] = {false,false,false,false};
WiFiServer server(80);
void setup(){
  Serial.begin(115200);
  for(int i=0;i<4;i++){pinMode(RELAYS[i],OUTPUT);digitalWrite(RELAYS[i],LOW);}
  WiFi.begin(WIFI_SSID,WIFI_PASSWORD);
  while(WiFi.status()!=WL_CONNECTED){delay(500);Serial.print(".");}
  Serial.println();Serial.print("Open http://");Serial.println(WiFi.localIP());
  server.begin();
}
void loop(){
  WiFiClient c=server.available(); if(!c)return;
  String req=c.readStringUntil('\r'); c.flush();
  for(int i=0;i<4;i++){
    if(req.indexOf("/relay"+String(i)+"/on")>=0)state[i]=true;
    if(req.indexOf("/relay"+String(i)+"/off")>=0)state[i]=false;
    digitalWrite(RELAYS[i],state[i]?HIGH:LOW);
  }
  c.println("HTTP/1.1 200 OK\r\nContent-type:text/html\r\n\r\n<html><body><h1>ESP32 Home Automation</h1>");
  for(int i=0;i<4;i++)c.printf("<p>Relay %d: %s <a href='/relay%d/on'><button>ON</button></a> <a href='/relay%d/off'><button>OFF</button></a></p>",i+1,state[i]?"ON":"OFF",i,i);
  c.println("</body></html>"); c.stop();
}
