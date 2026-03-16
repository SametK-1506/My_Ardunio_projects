int a=0,n;
bool x,y,z,p;
void convertToBin4(int n,bool &a,bool &b,bool &c, bool &d){
  a=n%2; n=n/2;
  b=n%2;n/=2;
  c=n%2; n/=2;
  d=n%2;
}

void setup() {
  // put your setup code here, to run once:
    pinMode(13,OUTPUT);
    pinMode(12,OUTPUT);
    pinMode(11,OUTPUT);
    pinMode(10,OUTPUT);
    
    for(int i=0;i<=15;i++){
      convertToBin4(i,x,y,z,p);
      digitalWrite(13, LOW);
      digitalWrite(12, LOW);
      digitalWrite(11, LOW);
      digitalWrite(10, LOW);
      if(p){
        digitalWrite(13,HIGH);
      }
      if(z){
        digitalWrite(12,HIGH);
      }
      if(y){
        digitalWrite(11,HIGH);
      }
      if(x){
        digitalWrite(10,HIGH);
      }
      
      delay(1000);
      }
      }


void loop() {
  // put your main code here, to run repeatedly:
  // countewr}
  
}
