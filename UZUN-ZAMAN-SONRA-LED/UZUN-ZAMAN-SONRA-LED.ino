int pinread=A1,readval;
float voltaj;
void setup() {
  pinMode(pinread,INPUT);
  Serial.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly:
  readval=analogRead(pinread);
  voltaj=(5/1023)*
  //digitalWrite(Led,HIGH);

}
