#include <AccelStepper.h>

// 1. MOTOR KURULUMU
// FULL4WIRE: 4 pinli standart step motor kullandığını belirtir.
// Pinleri senin yazdığın sırayla (8, 9, 10, 11) tanımlıyoruz. 
AccelStepper myStepper(AccelStepper::FULL4WIRE, 8, 9, 10, 11);

long eklenecekAdim = 0;
float maksimumHiz = 0.0;

void setup() {
  Serial.begin(9600);
  Serial.println("Sistem calisiyor. AccelStepper devrede!");
  Serial.println("Adim/Hiz giriniz (Ornek: 8000/150)");

  // Sistemin başındaki genel limitleri belirliyoruz
  myStepper.setMaxSpeed(1000); // Motorun çıkabileceği en yüksek hız limiti
  myStepper.setAcceleration(500); // İvmelenme (Yumuşak kalkış ve duruş için)
}

void loop() {
  
  // 2. SERİ PORT OKUMA (KİLİTLEME YAPMADAN)
  // Eski kodundaki "while(Serial.available() == 0)" bekleme döngüsünü kaldırdık.
  // Artık sadece veri gelmişse içeri giriyor, veri yoksa yoluna devam ediyor.
  if (Serial.available() > 0) {
    
    // Verileri senin mantığınla '/' ve '\n' karakterlerine göre bölüyoruz
    String adimMetni = Serial.readStringUntil('/');
    eklenecekAdim = adimMetni.toInt();
    
    String hizMetni = Serial.readStringUntil('\n');
    maksimumHiz = hizMetni.toFloat();

    // Yeni hızı ve adımı motora iletiyoruz
    myStepper.setMaxSpeed(maksimumHiz);
    myStepper.move(eklenecekAdim); // Mevcut konuma 'eklenecekAdim' kadar daha git demek
    
    Serial.print("Yeni komut alindi! Gidilecek Adim: ");
    Serial.print(eklenecekAdim);
    Serial.print(" | Belirlenen Hiz: ");
    Serial.println(maksimumHiz);
  }

  // 3. MOTORUN KALBİ: SÜREKLİ TETİKLEYİCİ
  // Loop döngüsü saniyede binlerce kez dönerken bu satıra hep uğrar.
  // "Adım atma vakti geldiyse 1 adım at, gelmediyse beklemeden alt satıra geç" der.
  myStepper.run();
  
  // ÖNEMLİ NOT: AccelStepper kullanırken delay() komutu KULLANILMAZ. 
  // delay() kullanırsan motorun adım atma zamanlamasını bozarsın ve motor tekler.
}