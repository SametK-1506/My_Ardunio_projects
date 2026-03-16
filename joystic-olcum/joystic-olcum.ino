int y=A0,x=A1;
int Spin=2,xval,yval,sval;
void setup() {
  // put your setup code here, to run once:

  Serial.begin(9600);
  pinMode(x,INPUT);
  pinMode(y,INPUT);
  pinMode(Spin,INPUT);
  digitalWrite(Spin,HIGH);
   
}

void loop() {
  // put your main code here, to run repeatedly:
  xval=analogRead(x);
  yval=analogRead(y);
  sval=digitalRead(Spin);
  delay(300);
  Serial.print("x ekseni degeri: ");
  Serial.print(xval);
  Serial.print("  y ekseni degeri: ");
  Serial.print(yval);
  Serial.print("  tus degeri: ");
  Serial.println(sval);
  

}
