#ifndef MYGPS_H
#define MYGPS_H

#include <Arduino.h>

class MyGPS {
private:
    HardwareSerial &gpsSerial;
    int RX_PIN;
    int TX_PIN;
    long baudRate;

public:
    MyGPS(HardwareSerial &serialPort, int rx, int tx, long baud);
    void begin();
    void readData();
};

#endif
