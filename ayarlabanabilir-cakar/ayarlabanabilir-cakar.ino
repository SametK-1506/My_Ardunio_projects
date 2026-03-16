int led1=8,led2=9,zamanlama,analogdeger,analogpin=A4;

void setup() {
  // put your setup code here, to run once:
  pinMode(led1,OUTPUT);
  pinMode(led2,OUTPUT);
  pinMode(analogpin,INPUT);
  Serial.begin(9600) ;

}

void loop() {
  // put your main code here, to run repeatedly:
  analogdeger=analogRead(analogpin);
  Serial.println(analogdeger); // maks aradaki çakar süresi 2.048 sn olsun dedim 
  zamanlama=analogdeger*2;
  digitalWrite(led1,HIGH);
  delay(zamanlama);
  digitalWrite(led1,LOW);
  delay(zamanlama);
  digitalWrite(led2,HIGH);
  delay(zamanlama);
  digitalWrite(led2,LOW);
  delay(zamanlama);
}
