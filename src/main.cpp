#include <Arduino.h>
#include "DHT.h"

#define DHTPIN 4
#define DHTTYPE DHT11
#define LDR_PIN 34

DHT dht(DHTPIN, DHTTYPE);

void setup() {
    Serial.begin(115200);
    dht.begin();
    delay(1000);
}

void loop() {
    int ldr = analogRead(LDR_PIN);
    float temp = dht.readTemperature();
    float hum = dht.readHumidity();

    // Check sensor error
    if (isnan(temp) || isnan(hum)) {
        Serial.println("ERROR");
        delay(2000);
        return;
    }

    // Send clean CSV format
    Serial.print(ldr);
    Serial.print(",");
    Serial.print(temp);
    Serial.print(",");
    Serial.println(hum);

    delay(2000);
}
