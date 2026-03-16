int analogkisim=A4;
int ledgreen=10,ledred=9;
float analogdeg;

void setup() {
  // put your setup code here, to run once:
  pinMode(analogkisim,INPUT);
  pinMode(ledgreen,OUTPUT);
  pinMode(ledred,OUTPUT);
  Serial.begin(9600);

}
//VOLTAJIN 2.5 DEN BÜYÜK KÜÇÜK OLMASINI KONTROL EDİP BOOL DEGER DONDÜREN FONKSİYON
bool karar(float x){
  if(x>2.5){
    return true; //red
  }
  else{
    return false;
  }
}
void loop() {
  // put your main code here, to run repeatedly:
  analogdeg=analogRead(analogkisim);
  //Serial.println(analogdeg);
  float analogvolt=(5./1023.)*analogdeg; //volt degerine cevirici
  float cikispwm=(255./1023.)*analogdeg; //pwm ye çevirici 
  Serial.println(analogvolt); // voltaj gostergesi
  if(karar(analogvolt)){ //fonksiyon çagırıp  karar veriliyor
    analogWrite(ledred,cikispwm);
    digitalWrite(ledgreen,LOW); // pwm li pinler aynı zamanda digital output da yapıyor  Digeri yanık kalıyordu o yüzden bunu ekledim koda 
    delay(200);
  }
  else{
    analogWrite(ledgreen,cikispwm);
    digitalWrite(ledred,LOW);
    delay(200);
  }
}
