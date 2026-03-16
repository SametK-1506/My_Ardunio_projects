int enb=5,in1=6,in2=7;


void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  pinMode(enb,OUTPUT);
  pinMode(in1,OUTPUT);
  pinMode(in2,OUTPUT);
  bt_module.begin(9600);
  Serial.println("module is wprking right now");
}




void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(in1,HIGH);
  digitalWrite(in2,LOW);
  analogWrite(enb,255);
  delay(2000);
  analogWrite(enb,0);
  delay(2000);


}
 