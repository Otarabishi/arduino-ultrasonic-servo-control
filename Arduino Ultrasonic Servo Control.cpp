#include <Servo.h>

const int signalPin = 2;

const int servoPin = 9;

Servo myServo;

int servoPos = 0;
int servoDirection = 1;

void setup() {
  myServo.attach(servoPin);
}

void loop() {
  int distance = getDistance();

  if (distance <= 10 && distance > 0) {
    stopServo();
    delay(300);

    reverseServo();
    delay(1000);
  } else {
    sweepServo();
  }

  delay(20);
}

int getDistance() {
  long duration;
  
  pinMode(signalPin, OUTPUT);
  digitalWrite(signalPin, LOW);
  delayMicroseconds(2);
  digitalWrite(signalPin, HIGH);
  delayMicroseconds(5);
  digitalWrite(signalPin, LOW);

  pinMode(signalPin, INPUT);
  duration = pulseIn(signalPin, HIGH);

  return duration * 0.034 / 2;
}

void sweepServo() {
  myServo.write(servoPos);
  servoPos += servoDirection * 5;

  if (servoPos >= 180) {
    servoPos = 180;
    servoDirection = -1;
  } else if (servoPos <= 0) {
    servoPos = 0;
    servoDirection = 1;
  }
}

void reverseServo() {
  if (servoPos > 90) {
    servoPos = 0;
  } else {
    servoPos = 180;
  }
  myServo.write(servoPos);
}

void stopServo() {
  myServo.write(90);
}