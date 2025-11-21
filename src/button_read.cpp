#include <Arduino.h>

void buttonReadSetup() {
    Serial.begin(115200);
    pinMode(4, INPUT_PULLUP);
}

void buttonReadLoop() {
    int state = digitalRead(4);

    if (state == LOW) {
        Serial.println("Button Pressed");
    }

    delay(300);
}