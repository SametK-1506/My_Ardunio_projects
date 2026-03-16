#include <SoftwareSerial.h>
int enb=5,in1=6,in2=7;
char gelenBluetooth; // BT'den gelen veri için
char gidenMesaj;     // Serial Monitor'den (senin yazdığın) veri için
SoftwareSerial bt_module(10,11);


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  bt_module.begin(9600);
  Serial.println("module is wprking right now");
  pinMode(enb,OUTPUT);
  pinMode(in1,OUTPUT);
  pinMode(in2,OUTPUT);
}




void loop() {
  // put your main code here, to run repeatedly:
  
  
  if(Serial.available()>0){
    gidenMesaj = Serial.read();
    bt_module.write(gidenMesaj);
    Serial.write(gidenMesaj);

  }
  if(bt_module.available()>0){
    gelenBluetooth = bt_module.read(); // Veriyi değişkene aldık
    Serial.write(gelenBluetooth);
  }
  if(gelenBluetooth=='1'){
    digitalWrite(in1,HIGH);
    digitalWrite(in2,LOW);
    analogWrite(enb,255);
    delay(3000);
    analogWrite(enb,0);
    delay(3000);
    gelenBluetooth=0;
  }
  else if(gelenBluetooth=='2'){
    digitalWrite(in2,HIGH);
    digitalWrite(in1,LOW);
    analogWrite(enb,255);
    
    delay(3000);
    analogWrite(enb,0);    
    delay(3000);
    gelenBluetooth=0;

  }
  


}
 