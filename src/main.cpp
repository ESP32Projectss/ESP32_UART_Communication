#include <Arduino.h>
#include "MyGPS.h"

#define RXD2 16
#define TXD2 17
#define GPS_BAUD 9600

MyGPS gps(Serial2, RXD2, TXD2, GPS_BAUD);

void setup() {
    gps.begin();
}

void loop() {
    gps.readData();
    delay(1000);
}
