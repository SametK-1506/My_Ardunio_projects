bool done=false;
void setup() {
  // put your setup code here, to run once:
  pinMode(13,OUTPUT);
  pinMode(12,OUTPUT);
  pinMode(11,OUTPUT);

}
void dot(int pin){
digitalWrite(pin,HIGH);
delay(250);
digitalWrite(pin,LOW);
delay(100);
}
void line(int pin){
  digitalWrite(pin,HIGH);
  delay(750);
  digitalWrite(pin,LOW);
  delay(750);
}
void loop() {
  // put your main code here, to run repeatedly:
 
  digitalWrite(13,HIGH);
  digitalWrite(12,HIGH);
  digitalWrite(11,HIGH);
}
