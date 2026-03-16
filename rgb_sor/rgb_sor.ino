String led;

void setup() {
  Serial.begin(9600);

  pinMode(8, OUTPUT); // red
  pinMode(9, OUTPUT); // yellow
}

void loop() {
  Serial.println("Write color (red / yellow):");

  while (Serial.available() == 0) {
    // bekle
  }

  led = Serial.readStringUntil('\n');
  led.trim();  // baştaki/sondaki boşlukları siler

  if (led == "red") {
    digitalWrite(8, HIGH);
    digitalWrite(9, LOW);
    Serial.println("RED ON");
  }
  else if (led == "yellow") {
    digitalWrite(9, HIGH);
    digitalWrite(8, LOW);
    Serial.println("YELLOW ON");
  }
  else {
    Serial.println("Invalid color!");
  }

  delay(100); // çok hızlı tekrar etmesin
}
