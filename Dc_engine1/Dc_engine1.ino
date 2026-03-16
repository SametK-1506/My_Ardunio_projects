int enb=5,in1=6,in2=7;

void setup() {
<  // put your setup code here, to run once:
  pinMode(enb,OUTPUT);
  pinMode(in1,OUTPUT);
  pinMode(in2,OUTPUT);

}




void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(in1,HIGH);
  digitalWrite(in2,LOW);  
  analogWrite(enb,220);
  delay(2000);
  digitalWrite(in1,LOW);
  digitalWrite(in2,HIGH);  
  analogWrite(enb,220);
  delay(2000);

}