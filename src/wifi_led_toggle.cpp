#include <Arduino.h>
#include <WiFi.h>
#include "secrets.h"
#include <WebServer.h>
#include <LittleFS.h>


static WebServer server(80);
static int ledPin = 16;

void handleToggleOn() {
    digitalWrite(ledPin, HIGH);
    server.send(200, "text/plain", "LED ON");
}

void handleToggleOff() {
    digitalWrite(ledPin, LOW);
    server.send(200, "text/plain", "LED OFF");
}
void wifiLEDToggleSetup() {
    Serial.begin(115200);
    pinMode(ledPin, OUTPUT);
    digitalWrite(ledPin, LOW);

    if (!LittleFS.begin(true))
    {
        Serial.println("An error has occurred while mounting LittleFS");
        return;
    }
    Serial.println("LittleFS mounted successfully");

    Serial.println("Listing files:");
    File root = LittleFS.open("/");
    File file = root.openNextFile();
    while(file) {
        Serial.print("  ");
        Serial.println(file.name());
        file = root.openNextFile();
    }

    WiFi.begin(wifi_ssid, wifi_password);
    Serial.print("Connecting to WiFi");

    int dotCount = 0;
    while (WiFi.status() != WL_CONNECTED)
    {
        delay(500);

        Serial.print("\rConnecting to WiFi   ");
        Serial.print("\rConnecting to WiFi");

        for (int i = 0; i < dotCount; i++) {
            Serial.print(".");
        }

        dotCount = (dotCount + 1) % 4;
    }

    Serial.println("\rConnected to WiFi!   ");
    Serial.print("IP Address: ");
    Serial.println(WiFi.localIP());

    server.on("/", []() {
        File file = LittleFS.open("/index.html", "r");
        if (!file) {
        server.send(404, "text/plain", "File not found");
        return;
        }
        server.streamFile(file, "text/html");
        file.close();
    });

    server.serveStatic("/script.js", LittleFS, "/script.js");
    server.serveStatic("/style.css", LittleFS, "/style.css");

    server.on("/toggle/on", handleToggleOn);
    server.on("/toggle/off", handleToggleOff);

    server.begin();
    Serial.println("Web server started");

}

void wifiLEDToggleLoop() {
  server.handleClient();
}
