#include<Servo.h>
int pin=8,pos=0;
Servo myServo;

void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
myServo.attach(pin);
}

void loop() {
  // put your main code here, to run repeatedly:
myServo.write(pos);
}
