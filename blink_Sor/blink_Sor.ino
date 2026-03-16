int blink;
String msg="how much do wanna blink?: ";

void setup() {
  // put your setup code here, to run once:
pinMode(8,OUTPUT);
Serial.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly:
Serial.println(msg);
while(Serial.available()==0){

}

blink=Serial.parseInt();
int i=blink;
for(i;i>0;i--){
  digitalWrite(8,HIGH);
  delay(100);
  digitalWrite(8,LOW);
  delay(500);
}
}
