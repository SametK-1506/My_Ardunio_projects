int y=A0,x=A1,kuzey=10,guney=11,sol=3,sag=6,buzzer=12;
int Spin=2,xval,yval,sval;
void setup() {
  // put your setup code here, to run once:

  Serial.begin(9600);
  pinMode(x,INPUT);
  pinMode(y,INPUT);
  pinMode(Spin,INPUT);
  pinMode(kuzey,OUTPUT);
  pinMode(guney,OUTPUT);
  pinMode(sol,OUTPUT);
  pinMode(sag,OUTPUT);
  pinMode(buzzer,OUTPUT);
  digitalWrite(Spin,HIGH);
   
}

void loop() {
  // put your main code here, to run repeatedly:
  xval=analogRead(x);
  yval=analogRead(y);
  sval=digitalRead(Spin);
  delay(20);
  Serial.print("x ekseni degeri: ");
  Serial.print(xval);
  Serial.print("  y ekseni degeri: ");
  Serial.print(yval);
  Serial.print("  tus degeri: ");
  Serial.println(sval);
if(yval < 470) { // Joystick yukarı itildiyse (400'den küçükse)
  
  // map fonksiyonunu 'siddet' değişkenine eşitlemelisin
  int siddet = map(yval, 470, 0, 0, 255); 

  // Artık analogWrite içine 'yval' değil, 'siddet' yazmalısın
  analogWrite(kuzey, siddet); 
  digitalWrite(guney,LOW);
  
  delay(10); // 300ms çok uzun, tepki süresi yavaşlar. 10-50ms idealdir.
} 
else {
  // Eğer yukarı itilmiyorsa LED'i söndür
  analogWrite(kuzey, 0);
}
if(yval==520){
  digitalWrite(guney,LOW)  ;
}
if(yval>570){
  int siddet=map(yval,570,1023,0,255);
  analogWrite(guney,siddet);
  delay(10);
}
if(xval==525){
  digitalWrite(sol,LOW);
  digitalWrite(sag,LOW);  
}
if(xval<475){
  int siddet=map(xval,570,0,0,255);
  analogWrite(sag,siddet);
  delay(10);
  digitalWrite(sol,LOW);

}
else  if(xval>570){
  int siddet=map(xval,570,1023,0,255)  ;
  analogWrite(sol,siddet);
  delay(10);
  digitalWrite(sag,LOW);
}
if(sval==0){
  digitalWrite(buzzer,HIGH);
  delay(100);
}
else{
  digitalWrite(buzzer,LOW);
  delay(100);
}
}
