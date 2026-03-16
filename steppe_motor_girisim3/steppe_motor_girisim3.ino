#include <Stepper.h>

int adim = 0,hiz=0;

Stepper myStepper(200, 8, 9, 10, 11);

void setup() {
  // 1. Önce iletişimi başlatıyoruz:
  Serial.begin(9600);  
  
  // 2. İletişim başladıktan sonra ekrana mesaj gönderiyoruz:
  Serial.println("Sistem calisiyor"); 
  
  // myStepper.setSpeed(60);
}
void step(int x,int y){
  
}
void loop() {
  Serial.println("Adim sayisini giriniz 100/50 şeklinde");
  
  while (Serial.available() == 0) { // veri girilene KADAR BEKLETME 
    // boş
  }
  
  String adimMetni = Serial.readStringUntil('/');
  adim=adimMetni.toInt();
  String hizMetni=Serial.readStringUntil('\n');
  hiz=hizMetni.toInt();
/*
  Serial.println("hiz girinz:");
    while (Serial.available() == 0) { // veri girilene KADAR BEKLETME 
    // boş
  }
  String input2 = Serial.readStringUntil('\n');
  hiz=input2.toInt();*/
  Serial.println("Donus basliyor");
  myStepper.setSpeed(hiz);
  myStepper.step(adim);
  delay(100);
}