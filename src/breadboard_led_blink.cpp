#include <Arduino.h>

const int GPIO4 = 4;

void breadboardLEDSetup() {
    pinMode(GPIO4, OUTPUT);
    // digitalWrite(GPIO4, HIGH);
}

void breadboardLEDLoop() {
    digitalWrite(GPIO4, HIGH);
    delay(1000);
    digitalWrite(GPIO4, LOW);
    delay(1000);
}