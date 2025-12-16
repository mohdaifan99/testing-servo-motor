#include <ESP32Servo.h>

Servo myServo;

void setup() {
  myServo.attach(18);  // Servo signal to pin 18 (you can change)
  DELAY (300);
}

void loop() {
  myServo.write(0);    // Move to 0°
  delay(2000);

  myServo.write(90);   // Move to 90°
  delay(2000);

  myServo.write(180);  // Move to 180°
  delay(2000);
}
