#include "BluetoothSerial.h"
BluetoothSerial SerialBT;

#define IN1 32
#define IN2 33
#define IN3 25
#define IN4 26

#define IN5 27
#define IN6 14
#define IN7 12
#define IN8 13

void setup() {
  Serial.begin(115200);
  SerialBT.begin("gadi");

  pinMode(IN1, OUTPUT);
   pinMode(IN2, OUTPUT);

  pinMode(IN3, OUTPUT);
   pinMode(IN4, OUTPUT);
  pinMode(IN5, OUTPUT);
   pinMode(IN6, OUTPUT);
  pinMode(IN7, OUTPUT);
   pinMode(IN8, OUTPUT);

  Serial.println("Ready");
}


void loop() {
  if (SerialBT.available()) {
    char cmd = SerialBT.read();

  if(cmd == 'F')  //isme high low apne motor connections ke hisab se adjust karlena
  {
     digitalWrite(IN1, HIGH); digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW); digitalWrite(IN4, HIGH);
  digitalWrite(IN5, HIGH); digitalWrite(IN6, LOW);
  digitalWrite(IN7, HIGH); digitalWrite(IN8, LOW);
  }
  if(cmd=='B')
  {
     digitalWrite(IN1, LOW); digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH); digitalWrite(IN4, LOW);
  digitalWrite(IN5, LOW); digitalWrite(IN6, HIGH);
  digitalWrite(IN7, LOW); digitalWrite(IN8, HIGH);
  }
 if(cmd=='L')
 {
   digitalWrite(IN1, HIGH); digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH); digitalWrite(IN4, LOW);
  digitalWrite(IN5, LOW); digitalWrite(IN6, HIGH);
  digitalWrite(IN7, HIGH); digitalWrite(IN8, LOW);
 }
 if(cmd=='R')
 {
    digitalWrite(IN1, LOW); digitalWrite(IN2, HIGH);
  digitalWrite(IN3, LOW); digitalWrite(IN4, HIGH);
  digitalWrite(IN5, HIGH); digitalWrite(IN6, LOW);
  digitalWrite(IN7, LOW); digitalWrite(IN8, HIGH);
 }
 if(cmd=='S'){
  digitalWrite(IN1, LOW); digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW); digitalWrite(IN4, LOW);
  digitalWrite(IN5, LOW); digitalWrite(IN6, LOW);
  digitalWrite(IN7, LOW); digitalWrite(IN8, LOW);
 }
  }
}

Ye reciever ka code