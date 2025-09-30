#include <Arduino.h>
#include <ESP32Servo.h>

Servo myServo;  // create servo object

int servoPin = 13; // GPIO pin connected to servo signal

void setup() {
  Serial.begin(115200);

  // Attach servo to pin
  myServo.attach(servoPin);

  Serial.println("Servo test started...");
}

void loop() {
  // Sweep from 0° to 180°
  for (int angle = 0; angle <= 180; angle += 180) {
    myServo.write(angle);
    Serial.print("Angle: ");
    Serial.println(angle);
    delay(500);
  }

  // Sweep back from 180° to 0°
  for (int angle = 180; angle >= 0; angle -= 180) {  
    myServo.write(angle);
    Serial.print("Angle: ");
    Serial.println(angle);
    delay(500);
  }
}
