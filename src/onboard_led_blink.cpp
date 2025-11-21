#include <Arduino.h>

int LED_BUILTIN = 2;

void onboardLEDBlinkSetup() {
  Serial.begin(115200);  
  delay(1000);           
  Serial.println("Hello Sir");  
  pinMode(LED_BUILTIN, OUTPUT);
}

void onboardLEDBlinkLoop() {
  digitalWrite(LED_BUILTIN, HIGH);
  delay(1000);
  digitalWrite(LED_BUILTIN, LOW);
  delay(1000);
}

