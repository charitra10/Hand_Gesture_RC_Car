#include <Wire.h>
#include <MPU6050.h>
#include "BluetoothSerial.h"

BluetoothSerial SerialBT;
MPU6050 mpu;
uint8_t address[] = {0xE0, 0x8C, 0xFE, 0x5C, 0x1E, 0x7E}; //isme apne esp ka adress daal dena(bluetooth vaala)
void setup() {
  Serial.begin(115200);
  SerialBT.begin("gadi",true);  
  Wire.begin(21, 22);
  mpu.initialize();
  Serial.println("rConnecting");
}

void loop() {
  int16_t ax, ay, az, gx, gy, gz;
  mpu.getMotion6(&ax, &ay, &az, &gx, &gy, &gz);
  if (SerialBT.connect(address)) {
  Serial.println("Connected");
} else {
  Serial.println("Failed");
  
}     
  String command;
  if (ay > 5000) command = 'F';
  else if (ay < -5000) command = 'B';
  else if (ax > 5000) command = 'L';
  else if (ax < -5000) command = 'R';
  else command = 'S';
  SerialBT.println(command);
  Serial.println("Sent: " + command);
  delay(100);
}

Ye transmitter ka code