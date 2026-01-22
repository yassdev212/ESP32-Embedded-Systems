#include <WiFi.h>
#include <WebServer.h>
WebServer server(80);

const char* ssid = "Hanafi-2.4ghz";
const char* password = "01007712097";
const int ledpin=15;

void initWiFi() {
Serial.println();
Serial.print("connecting to network:");
Serial.println(ssid);
WiFi.begin(ssid,password);
 
  while (WiFi.status() != WL_CONNECTED){
  digitalWrite(ledpin, HIGH);
  Serial.println(".");
delay(100);
digitalWrite(ledpin, LOW);
}

Serial.println();
Serial.println("wifi connected!");
Serial.print("IP adress :");
Serial.println(WiFi.localIP());

}


void setup() {
pinMode(ledpin,OUTPUT);

Serial.begin (115200);

initWiFi();
 server.on("/", []() {
    server.send(200, "text/plain", "Hello from ESP32!");
  });
  server.on("/on", []() {
    digitalWrite(ledpin, HIGH);            
    server.send(200, "text/plain", "LED is ON"); 
  });
  server.on("/off", []() {
    digitalWrite(ledpin, LOW);              
    server.send(200, "text/plain", "LED is OFF"); 
  });

 server.begin();
  Serial.println("Web server started!");

}
void loop() {
server.handleClient();


}

