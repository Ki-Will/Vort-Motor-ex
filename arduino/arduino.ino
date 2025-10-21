#include <Servo.h>
#define x_pin A0
#define y_pin A1
#define hardcoded_vcc1 A2
#define hardcoded_gnd1 A3
Servo myServo;
const int servoPin = 6;
void setup() {
  Serial.begin(9600);
  pinMode(hardcoded_vcc1, OUTPUT);
  pinMode(hardcoded_gnd1, OUTPUT);
  digitalWrite(hardcoded_vcc1, HIGH);
  digitalWrite(hardcoded_gnd1, LOW);
  myServo.attach(servoPin);
}
void loop() {
  int x_val = analogRead(x_pin);
  int y_val = analogRead(y_pin);
  Serial.print("X: ");
  Serial.print(x_val);
  Serial.print(", Y: ");
  Serial.println(y_val);
  int servoAngle = map(x_val, 0, 1023, 0, 180);
  myServo.write(servoAngle);
  delay(15);
}