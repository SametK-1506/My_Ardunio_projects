int pinY=6,pinR=9;

void setup() {
  pinMode(pinY,OUTPUT);
  pinMode(pinR,OUTPUT);
  // put your setup code here, to run once:

}

void loop() {
  // put your main code here, to run repeatedly:
  for(int i=0;i<3;i++){
    digitalWrite(pinY,HIGH);
    delay(500);
    digitalWrite(pinY,LOW);
    delay(300);
  }
  for(int j=0;j<5;j++){
    digitalWrite(pinR,HIGH);
    delay(600);
    digitalWrite(pinR,LOW);
    delay(300);
  }
  
    }
