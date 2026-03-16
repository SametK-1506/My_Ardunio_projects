#include <Stepper.h>
#include <SoftwareSerial.h>
SoftwareSerial bt_module(6,7);
const int stepsPerRevolution = 200;
char gelenBluetooth; // 
char gidenMesaj;
Stepper myStepper(stepsPerRevolution, 8, 9, 10, 11);
void setup(){
     
    myStepper.setSpeed(50);
    bt_module.begin(9600);
    Serial.begin(9600);


}

void loop(){
 /*
 
  Serial.println("Saat yonunde");
  myStepper.step(stepsPerRevolution);
  delay(1000);
  Serial.println("Saat yonunun tersine bir tam tur dönüyor...");
  myStepper.step(-stepsPerRevolution); // Geriye doğru 200 adım (eksi işareti)
  delay(1000);*/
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
    Serial.println("Saat yonunde");
    myStepper.step(stepsPerRevolution);
    delay(1000);
  }
    if(gelenBluetooth=='2'){
    Serial.println("Saat yonu tersi");
    myStepper.step(-stepsPerRevolution);
    delay(1000);
  }
    if(gelenBluetooth=='3'){
    Serial.println("Saat yonunde");
    myStepper.step(stepsPerRevolution/3);
    delay(1000);
    myStepper.step(stepsPerRevolution/3);
    delay(1000);   //2 ileri bir geri 
    myStepper.step(-stepsPerRevolution/3);

  }
}