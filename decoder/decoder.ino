int pinled=6;

// Pin Tanımlamaları
const int pinCLK = 2; // Kesme pini
const int pinDT = 3;  // Yön belirleme pini
const int pinSW = 4;  // Buton pini

volatile long sayac = 0; // Dönüş miktarını tutar
unsigned long sonButonZamani = 0; // Buton arkını (debounce) önlemek için

void setup() {
  Serial.begin(9600);

  // Pinleri giriş olarak ayarla ve Pull-up dirençlerini aç
  pinMode(pinCLK, INPUT_PULLUP);
  pinMode(pinDT, INPUT_PULLUP);
  pinMode(pinSW, INPUT_PULLUP);

  // CLK pini değiştiğinde "oku" fonksiyonunu çağır
  attachInterrupt(digitalPinToInterrupt(pinCLK), oku, CHANGE);

  Serial.println("KY-040 Enkoder Testi Basladi...");
}

void loop() {
  // 1. Dönüş miktarını ekrana yazdır (Her 100ms'de bir)
  static long sonSayac = 0;
  if (sayac != sonSayac) {
    Serial.print("Konum: ");
    Serial.println(sayac);
    sonSayac = sayac;
  }

  // 2. Butona basılıp basılmadığını kontrol et
  if (digitalRead(pinSW) == LOW) {
    // Yazılımsal Debounce: Buton arkını önlemek için 200ms bekle
    if (millis() - sonButonZamani > 200) {
      Serial.println("--> BUTONA BASILDI! Sayac sifirlaniyor...");
      sayac = 0; // Butona basınca sayacı sıfırlayalım
      sonButonZamani = millis();
    }
  }
  int pwm=map(sayac,0,100,0,255);
  analogWrite(pinled,pwm);
}

// Kesme fonksiyonu (ISR)
void oku() {
  int durumCLK = digitalRead(pinCLK);
  int durumDT = digitalRead(pinDT);

  // Yön tayini mantığı (A != B)
  if (durumCLK != durumDT) {
    sayac++;
  } else {
    sayac--;
  }
}