  int readVal;
  float V;
  void setup() {
    // put your setup code here, to run once:
  pinMode(A1,INPUT);
  Serial.begin(9600);
  }

  void loop() {
    // put your main code here, to run repeatedly:
    readVal=analogRead(A1);
    V=(5./1023.)*readVal;
    Serial.println(readVal);
    delay(700);
  }
