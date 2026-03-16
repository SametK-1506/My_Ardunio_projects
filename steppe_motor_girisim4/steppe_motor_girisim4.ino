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
void stepMotoru(int x,int y){
    Serial.println("Donus basliyor");
    myStepper.setSpeed(x);
    myStepper.step(y);
    delay(1000);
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
  if(hiz<=300 && adim<=10000){
    stepMotoru(hiz,adim);
  }
  else{
    Serial.println("maksimum hiz:300 maksimum adim:10.000 DAHA FAZLASINI GIRMEYINIZ");
  }
}