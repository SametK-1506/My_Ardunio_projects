int readPin=A3,delayTime=500,readVal;
float V2;
void setup() {
  // put your setup code here, to run once:
pinMode(readPin,INPUT);
Serial.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly:
readVal=analogRead(readPin);
V2=(5.0/1023.0)*readVal;
Serial.println(V2);
delay(delayTime);
}
