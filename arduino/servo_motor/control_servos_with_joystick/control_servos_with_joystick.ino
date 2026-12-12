#include <Servo.h>

Servo xServo;
Servo yServo;

int xPin = A0;
int yPin = A1;
int switchPin = 2;
int xServoPin = 9;
int yServoPin = 10;
int buzzPin = 7;
int writeValueX;
int writeValueY;
int xValue;
int yValue;
int switchValue;
int delayTime = 200;

void setup() {
  Serial.begin(9600);
  pinMode(xPin, INPUT);
  pinMode(yPin, INPUT);
  pinMode(switchPin, INPUT);
  pinMode(xServoPin, OUTPUT);
  pinMode(yServoPin, OUTPUT);
  pinMode(buzzPin, OUTPUT);

  xServo.attach(xServoPin);
  yServo.attach(yServoPin);

  digitalWrite(switchPin, HIGH);
}

void loop() {
  xValue = analogRead(xPin);
  writeValueX = 180. / 1023. * xValue;
  yValue = analogRead(yPin);
  writeValueY = 180. / 1023. * yValue;
  switchValue = analogRead(switchPin);

  xServo.write(writeValueX);
  yServo.write(writeValueY);

  if (switchValue < 100) {
    digitalWrite(buzzPin, HIGH);
  } else {
    digitalWrite(buzzPin, LOW);
  }

  delay(delayTime);
  Serial.print("x value = ");
  Serial.print(xValue);
  Serial.print(" y value = ");
  Serial.print(yValue);
  Serial.print(". Switch state is ");
  Serial.println(switchValue);
}
