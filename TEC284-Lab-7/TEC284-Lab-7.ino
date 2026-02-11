#include <SoftwareSerial.h>
//#include <rgb_lcd.h>

//rgb_lcd lcd;

SoftwareSerial mySerial(10,11);

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
  mySerial.begin(9600);
}

void loop() {
  mySerial.println(Serial.readStringUntil('\n'));
}
