int trigpin=12,echopin=11,pintravel,pin=7,pin2=6,pin3=5;

void setup() {
  // put your setup code here, to run once:
  pinMode(trigpin,OUTPUT);
  pinMode(echopin,INPUT);
  pinMode(pin,OUTPUT);
  pinMode(pin2,OUTPUT);
  pinMode(pin3,OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(trigpin,LOW);
  delayMicroseconds(10);
  digitalWrite(trigpin,HIGH);
  delayMicroseconds(10);
  digitalWrite(trigpin,LOW);
  pintravel=pulseIn(echopin,HIGH);
  delay(25);
  Serial.println(pintravel);

  float mesafe = (pintravel * 0.034) / 2;
  Serial.print("Mesafe: ");
  Serial.println(mesafe);
  if(mesafe<10){
    digitalWrite(pin,HIGH);
    digitalWrite(pin2,HIGH);
    digitalWrite(pin3,HIGH);
    delay(100);
  }
  else if(mesafe<20){
    digitalWrite(pin,HIGH);
    digitalWrite(pin2,HIGH);
    digitalWrite(pin3,LOW);
    delay(100);    
  }//DSFSDSAA<İNCLUDE İOSTREAM ASDSAİ DASDASDJLHKASDFALASADASDJHGLKDLKSKJDSFEUIURRTTIRJTYSFSDFLIJ



  //SDFGDJKSHFDGJHGGJHERTRWQR

  
  else if(mesafe<30){
    digitalWrite(pin,HIGH);
    digitalWrite(pin2,LOW);
    digitalWrite(pin3,LOW);
    delay(100);    
  }
  else{
    digitalWrite(pin,LOW);
    digitalWrite(pin2,LOW);
    digitalWrite(pin3,LOW);
    delay(100);    
  }
}
