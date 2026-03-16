#include <SoftwareSerial.h>
int analog=A1,led=6enb=5,in1=6,in2=7;
char gelenBluetooth; // BT'den gelen veri için
char gidenMesaj;     // Serial Monitor'den (senin yazdığın) veri için
SoftwareSerial bt_module(10,11); //left one Tpin right one Rpin 
void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  bt_module.begin(9600);
  pinMode(enb,OUTPUT);
  pinMode(in1,OUTPUT);
  pinMode(in2,OUTPUT);  

  Serial.println("module is working right now");

  
}

void loop() {
  // put your main code here, to run repeatedly:
  char message=bt_module.read();
  if(Serial.available()>0){
    bt_module.write(Serial.read());
  }
  if(bt_module.available()>0){
    Serial.write(bt_module.read());
  }
  if(message=='0'){
    digitalWrite(in1, HIGH);
    digitalWrite(in2, LOW);
    analogWrite(enb, 240);
  }
  else if(message=='1'){
    
    digitalWrite(in1, LOW);
    digitalWrite(in2, HIGH);
    analogWrite(enb, 240);
  }
  
}
