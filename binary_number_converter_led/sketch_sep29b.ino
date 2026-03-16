bool x,y,z,p;
int a=1;
void setup() {
  // put your setup code here, to run once:
      pinMode(13,OUTPUT);
      pinMode(12,OUTPUT);
      pinMode(11,OUTPUT);
      pinMode(10,OUTPUT);
    
    convertToBin4(a,x,y,z,p);
}
void convertToBin4(int n,bool &a,bool &b,bool &c, bool &d){
  a=n%2; n=n/2;
  b=n%2;n/=2;
  c=n%2; n/=2;
  d=n%2;
}
void loop() {
  
  // put your main code here, to run repeatedly:
  if(x){
    digitalWrite(13,HIGH);
  }
  if(y){
    digitalWrite(12,HIGH);
  }
  if(z){
    digitalWrite(11,HIGH);
  }
  if(p){
    digitalWrite(10,HIGH);
  }
}
