int y=A0,x=A1;
int Spin=2,xval,yval,sval,enb=5,in1=6,in2=7;
void setup() {
  // put your setup code here, to run once:

  Serial.begin(9600);
  pinMode(x,INPUT);
  pinMode(y,INPUT);
  pinMode(Spin,INPUT);
  digitalWrite(Spin,HIGH);
  pinMode(enb,OUTPUT);
  pinMode(in1,OUTPUT);
  pinMode(in2,OUTPUT);  
   
}

void loop() {
  // put your main code here, to run repeatedly:
  xval=analogRead(x);
  yval=analogRead(y);
  sval=digitalRead(Spin);
 if (xval < 500) { // GERİ 
      int power = map(xval, 500, 0, 0, 255); 
      digitalWrite(in1, HIGH);
      digitalWrite(in2, LOW);
      analogWrite(enb, power);
  } 
  else if (xval > 540) { //İLERİ
      int power = map(xval, 540, 1023, 0, 255); 
      digitalWrite(in1, LOW);
      digitalWrite(in2, HIGH);
      analogWrite(enb, power);
  } 
  else {  
        //NOTR
      digitalWrite(in1, LOW);
      digitalWrite(in2, LOW);
      analogWrite(enb, 0);
  }
  
  Serial.print("x ekseni degeri: ");
  Serial.print(xval);
  Serial.print("  y ekseni degeri: ");
  Serial.print(yval);
  Serial.print("  tus degeri: ");
  Serial.println(sval);


}