
const int ledPin = 2;
unsigned long previousMillisLED = 0;
const long intervalLED = 100;
int ledState = LOW;
unsigned long previousMillisPrint = 0;
const long intervalPrint = 2000; 
void setup() {
  
  Serial.begin(115200);
  pinMode(ledPin, OUTPUT);


}


void loop() {
  unsigned long currentMillis = millis();
  if (currentMillis - previousMillisLED >= intervalLED) {
    previousMillisLED = currentMillis;

     if (ledState == LOW) {
      ledState = HIGH;
    } else {
      ledState = LOW;
    }
    digitalWrite(ledPin, ledState);

  }

    if (currentMillis - previousMillisPrint >= intervalPrint) {
  
    previousMillisPrint = currentMillis;

    Serial.println("Background Task: System is alive and calculating...");
    Serial.print("Uptime: ");
    Serial.print(currentMillis / 1000); 
    Serial.println(" seconds");
    Serial.println("-----------------------------");}

}
