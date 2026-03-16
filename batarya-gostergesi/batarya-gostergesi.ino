int analogpin=A4,analogdeger;
int led1=8,led2=9,led3=10;
float pilSabiti=1023./3.;
float YUZDE;
int cakar1=11,cakar2=7;
void setup() {
  // put your setup code here, to run once:
  pinMode(analogpin,INPUT);
  pinMode(led1,OUTPUT);
  pinMode(led2,OUTPUT);
  pinMode(led3,OUTPUT);  
  pinMode(cakar1,OUTPUT);
  pinMode(cakar2,OUTPUT);  

  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  analogdeger=analogRead(analogpin);
  YUZDE=analogdeger*(100./1023.);
  if(analogdeger==0){
    digitalWrite(led1,LOW);
    digitalWrite(led2,LOW);
    digitalWrite(led3,LOW);

  }
  else if(analogdeger<=(pilSabiti*1)){
    digitalWrite(led1,HIGH);
    digitalWrite(led2,LOW);
    digitalWrite(led3,LOW);
    
  }
  else if(analogdeger<=(pilSabiti*2.)){
    digitalWrite(led1,HIGH);
    digitalWrite(led2,HIGH);
    digitalWrite(led3,LOW);
  }
  else if(analogdeger<=(pilSabiti*3.)){
    digitalWrite(led1,HIGH);
    digitalWrite(led2,HIGH);
    digitalWrite(led3,HIGH);
  }
    digitalWrite(cakar1,HIGH);
    delay(100);
    digitalWrite(cakar1,LOW);
    delay(100);
    
    digitalWrite(cakar2,HIGH);
    delay(100);
    digitalWrite(cakar2,LOW);
      
    delay(100);


}
