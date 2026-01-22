


#include <WiFi.h>
#include <HTTPClient.h>
const  int led1 = 15;
const  int led2 = 2;
const  int led3 = 5;
const char* ssid = "(wifi name here)";
const char* password = "(wifi password here)";
const char* API = "https://api.coingecko.com/api/v3/simple/price?ids=bitcoin&vs_currencies=usd";
float previousPrice = 0.0;

void initWiFi() {
Serial.println();
Serial.print("connecting to network:");
Serial.println(ssid);
WiFi.begin(ssid,password);
 
  while (WiFi.status() != WL_CONNECTED){
  digitalWrite(led1, HIGH);
  Serial.println(".");
delay(100);
digitalWrite(led1, LOW);
}

Serial.println();
Serial.println("wifi connected!");
Serial.print("IP adress :");
Serial.println(WiFi.localIP());

}

void setup() {
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);

Serial.begin (115200);
initWiFi();
}



void loop() {
  if (WiFi.status() == WL_CONNECTED){
HTTPClient http;
http.begin(API);
int responseCode = http.GET();

 if (responseCode > 0) {
String payload = http.getString();


int colonPosition = payload.indexOf("\"usd\":");
int numberStart = colonPosition + 6;
int numberEnd = payload.indexOf("}", numberStart);
String priceString = payload.substring(numberStart, numberEnd);
float currentPrice = priceString.toFloat();
Serial.print("Raw: ");
      Serial.println(payload);
      Serial.print("Parsed Price: $");
      Serial.println(currentPrice);

       digitalWrite(led1, LOW);
      digitalWrite(led2, LOW);
      digitalWrite(led3, LOW);


       if (previousPrice == 0.0) {
        Serial.println("First run. Initializing baseline.");
        digitalWrite(led2, HIGH);
        digitalWrite(led3, HIGH);
       }
        else if (currentPrice > previousPrice) {
        
        Serial.println("MARKET UP! ");
        digitalWrite(led1, HIGH);
        digitalWrite(led2, HIGH);
        digitalWrite(led3, HIGH);
        }

        else if (currentPrice < previousPrice) {
        
        Serial.println("MARKET DOWN!");
        digitalWrite(led3, HIGH);

 }

         else {
        
        Serial.println("Market Stable.");
        digitalWrite(led1, HIGH);
        
        digitalWrite(led2, HIGH);
         }

         previousPrice = currentPrice;}
else{
  Serial.print("Error: ");
  Serial.println(responseCode);
}

http.end();
 }
delay (10000);
  }






