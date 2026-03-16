int digitalpin=7,ledpin1=6,ledpin2=5,ledpin3=4,read,sayac;

void setup() {
  // put your setup code here, to run once:
  pinMode(digitalpin,INPUT);
  pinMode(ledpin1,OUTPUT);
  /*pinMode(ledpin2,OUTPUT);
  pinMode(ledpin3,OUTPUT);*/
  Serial.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly:
  read=digitalRead(digitalpin);
  Serial.println(read);
  delay(10);
  if(digitalread(digitalpin)){
    sayac++;
    /*digitalWrite(ledpin1,HIGH);*/
    delay(100);
  }
  else if(read==0){
    /*digitalWrite(ledpin1,LOW);*/
    delay(500);

  }
  if(sayac%3==1){
    digitalWrite(ledpin1,HIGH);
    digitalWrite(ledpin2,LOW);
    digitalWrite(ledpin3,LOW);

  }
  else if(sayac%3==2){
    digitalWrite(ledpin1,LOW);
    digitalWrite(ledpin2,HIGH);
    digitalWrite(ledpin3,LOW);
  }
  else if(sayac%3==0){
    digitalWrite(ledpin1,LOW);
    digitalWrite(ledpin2,LOW);
    digitalWrite(ledpin3,HIGH);
  }

}
