int enb=5,in1=6,in2=7;
void setup() {
  // put your setup code here, to run once:
  pinMode(enb,OUTPUT);
  pinMode(in1,OUTPUT);
  pinMode(in2,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(in1,LOW);
  digitalWrite(in2,HIGH);
  analogWrite(enb,90);
  delay(5000);
  analogWrite(enb,1);
  delay(3000);

}
