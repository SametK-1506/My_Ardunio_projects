int y=A0,x=A1;
int Spin=2,xval,yval,sval;
int ledk=5,ledg=6,ledd=9,ledb=10;
void setup() {
  // put your setup code here, to run once:

  Serial.begin(9600);
  pinMode(x,INPUT);
  pinMode(y,INPUT);
  pinMode(Spin,INPUT);
  pinMode(ledk,OUTPUT);
  pinMode(ledg,OUTPUT);
  pinMode(ledd,OUTPUT);
  pinMode(ledb,OUTPUT);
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
  if(xval==0){
    float temp1=(255./1023.)*xval;
    analogWrite(ledd,temp1);
    delay(500);
  }
  else if(xval<521){
    float temp2=(255./1023.)*xval;
    analogWrite(ledd,temp2);
    delay(500);
  }
  else if(xval>521){
    float temp3=(255./1023.)*xval;
    analogWrite(ledb,temp3);
    delay(500);
  }
  else if(yval<521){
    float temp4=(255./1023.)*xval;
    analogWrite(ledk,temp4);
    delay(500);
  }
  else if(yval>521){
    float temp5=(255./1023.)*xval;
    analogWrite(ledg,temp5);
    delay(500);
  }  

}
