#include "MyGPS.h"

MyGPS::MyGPS(HardwareSerial &serialPort, int rx, int tx, long baud)
    : gpsSerial(serialPort), RX_PIN(rx), TX_PIN(tx), baudRate(baud)
{}

void MyGPS::begin()
{
    Serial.begin(115200);
    gpsSerial.begin(baudRate, SERIAL_8N1, RX_PIN, TX_PIN);
    Serial.println("GPS Serial started");
}

void MyGPS::readData()
{
    while (gpsSerial.available() > 0)
    {
        char c = gpsSerial.read();
        Serial.print(c);
    }
    Serial.println("------------------");
}
