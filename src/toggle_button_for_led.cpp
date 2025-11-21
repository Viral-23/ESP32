#include <Arduino.h>

static int buttonState;
static int prevButtonState = HIGH;

static int ledState = LOW;

static const int buttonPin = 4;
static const int ledPin = 16;

void toggleButtonSetup()
{
    Serial.begin(115200);
    pinMode(buttonPin, INPUT_PULLUP);
    pinMode(ledPin, OUTPUT);
}

void toggleButtonLoop() {
    buttonState = digitalRead(buttonPin);
    digitalWrite(ledPin, ledState);

    if (buttonState == HIGH && prevButtonState == LOW) {
        Serial.println("State Changed");
        ledState = !ledState;
    }

    prevButtonState = buttonState;

    // if (buttonState == LOW && ledState == HIGH) {
    //     ledState = LOW;
    //     Serial.println("LED OFF");

    // }

    // if (buttonState == HIGH && ledState == LOW) {
    //     ledState = HIGH;
    //     Serial.println("LED ON");

    // }

    delay(50);
}