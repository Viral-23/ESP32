#include <Arduino.h>

static int buttonState = LOW;
void linkButtonToLEDSetup() {
    Serial.begin(115200);
    pinMode(4, INPUT_PULLUP);
    pinMode(16, OUTPUT);
}

void linkButtonToLEDLoop() {
    buttonState = digitalRead(4);
    if (buttonState == LOW) {
        digitalWrite(16, HIGH);
        Serial.println("LED Turned ON");
    }
    else
    {
        digitalWrite(16, LOW);
        Serial.println("LED Turned OFF");
    }
    delay(50);
}