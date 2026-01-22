#include <BleKeyboard.h>
BleKeyboard bleKeyboard;

const int touchPin=15;
float threshold = 20;
bool isPressed = false;


void setup() {
  Serial.begin(115200);
  delay(500);
  bleKeyboard.begin();
}

void loop() {
  if(bleKeyboard.isConnected()) {
    
    int val = touchRead(touchPin);
    

    if (val < threshold) {
      if (isPressed == false) {
        Serial.println(">>> TRIGGERED! Typing...");
        bleKeyboard.print("Hello");
        delay(100);
        bleKeyboard.releaseAll();
        isPressed = true; 
      }
    }
    else {
      
      if (isPressed == true) {
         Serial.println("<<< RELEASED. System Reset.");
         isPressed = false; 
      }
    }
  }
  delay(50);
}
