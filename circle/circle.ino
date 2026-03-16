float pi = 3.14;
float r, a;

void setup() {
  Serial.begin(9600);
  pinMode(8, OUTPUT);
}

void loop() {
  Serial.println("Radius of the circle: ");

  // Kullanıcı veri girene kadar bekle
  while (Serial.available() == 0) {
    // boş
  }

  // Kullanıcının girdiği satırı oku
  String input = Serial.readStringUntil('\n');
  r = input.toFloat(); // string'i float'a çevir

  a = 2 * pi * r;
  Serial.print("Surrounding of circle: ");
  Serial.println(a);

  delay(500); // bir küçük bekleme, mesaj üst üste binmesin
}
