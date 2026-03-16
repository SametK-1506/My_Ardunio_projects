String msg=" please enter numbewr";
String msg2="you have entered: ";
int myNumber;
void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly:
  Serial.println(msg);
  while(Serial.available()==0){
     Serial.read();
  }
myNumber=Serial.parseInt();
Serial.print(msg2);
Serial.println(myNumber);

}
