#include <SoftwareSerial.h>
SoftwareSerial BT(2, 3);

char cmd;

#define LEFT_MOTOR 5
#define RIGHT_MOTOR 6

void setup() {
  Serial.begin(9600);
  BT.begin(9600);

  pinMode(LEFT_MOTOR, OUTPUT);
  pinMode(RIGHT_MOTOR, OUTPUT);

  stopCar();
}

void loop() {
  if (BT.available()) {
    cmd = BT.read();
    Serial.println(cmd);

    switch(cmd) {
      case 'F':
      case 'f':
        forward();
        break;

      case 'L':
      case 'l':
        left();
        break;

      case 'R':
      case 'r':
        right();
        break;

      case 'B':
      case 'b':
        stopCar();
        break;
    }
  }
}

void forward() {
  digitalWrite(LEFT_MOTOR, HIGH);
  digitalWrite(RIGHT_MOTOR, HIGH);
}

void left() {
  digitalWrite(LEFT_MOTOR, HIGH);
  digitalWrite(RIGHT_MOTOR, LOW);
}

void right() {
  digitalWrite(LEFT_MOTOR, LOW);
  digitalWrite(RIGHT_MOTOR, HIGH);
}

void stopCar() {
  digitalWrite(LEFT_MOTOR, LOW);
  digitalWrite(RIGHT_MOTOR, LOW);
}