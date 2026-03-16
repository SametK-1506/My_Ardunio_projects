#include <IRremote.h>
const int alici=11;

void setup() {
  // put your setup code here, to run once:
  
  Serial.begin(9600);
  IrReceiver.begin(alici,ENABLE_LED_FEEDBACK);

}

void loop() {
  // put your main code here, to run repeatedly:

  if (IrReceiver.decode()){
    Serial.println(IrReceiver.decodedIRData.command,HEX);
    IrReceiver.resume();
  }

}
