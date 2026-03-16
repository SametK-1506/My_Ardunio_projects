int led=9;
int ana=A4;
float deg=0;
void setup() {
  // put your setup code here, to run once:
pinMode(led,OUTPUT);
pinMode(ana,INPUT);
Serial.begin(9600);
}
void rgb(){
  
}

void loop() {
  // put your main code here, to run repeatedly:
 int anaVal=analogRead(ana);
 deg=anaVal*(255./1023.);
 analogWrite(led,deg);
 delay(200);
 // 
 Serial.println(deg*(5./255.));
}
