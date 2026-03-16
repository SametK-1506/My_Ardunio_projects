int buzzer=6,analogdeger,analogpin=A4;

void setup() {
  // put your setup code here, to run once:
  pinMode(buzzer,OUTPUT);
  pinMode(analogpin,INPUT);
  Serial.begin(9600) ;

}

void loop() {
  // put your main code here, to run repeatedly:
  analogdeger=analogRead(analogpin);
  analogWrite(buzzer,analogdeger);
 
}
