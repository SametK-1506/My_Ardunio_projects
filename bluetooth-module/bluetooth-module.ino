#include <SoftwareSerial.h>
SoftwareSerial bt_module(10,11); //left one Tpin right one Rpin 
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  bt_module.begin(9600);
  Serial.println("module is wprking right now");

  
}

void loop() {
  
  // put your main code here, to run repeatedly:
  if(Serial.available()>0){
    bt_module.write(Serial.read());
  }
  if(bt_module.available()>0){
    Serial.write(bt_module.read());
  }
}
