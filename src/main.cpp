#include <Arduino.h>

// On Board LED Code
void onboardLEDBlinkSetup();
void onboardLEDBlinkLoop();

// Connecting LED to Breadboard
void breadboardLEDSetup();
void breadboardLEDLoop();

// Reading Button presses
void buttonReadSetup();
void buttonReadLoop();

// Linking Button Press to LED State
void linkButtonToLEDSetup();
void linkButtonToLEDLoop();

// Toggle Button for LED
void toggleButtonSetup();
void toggleButtonLoop();

// WiFi LED Toggle
void wifiLEDToggleSetup();
void wifiLEDToggleLoop();

void setup() {
    wifiLEDToggleSetup();
}

void loop() {
    wifiLEDToggleLoop();
}