#include <Stepper.h>

int adim = 0,hiz=0;//  myStepper.setSpeed(hiz);
Stepper myStepper(200, 8, 9, 10, 11);

void setup() {
  // 1. Önce iletişimi başlatıyoruz:
  Serial.begin(9600);  
  
  // 2. İletişim başladıktan sonra ekrana mesaj gönderiyoruz:
  Serial.println("Sistem calisiyor"); 
  
  // myStepper.setSpeed(60);
}

void loop() {
  Serial.println("Adim sayisini giriniz 0-200");
  
  while (Serial.available() == 0) { // veri girilene KADAR BEKLETME 
    // boş
  }
  
  String input = Serial.readStringUntil('/');
  adim = input.toInt();


  
}