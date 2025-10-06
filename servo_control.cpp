#include "servo_control.h"
#include "i2c_handler.h"
#include <Servo.h>

#define PIN_CAPIT 10
#define PIN_CAPIT 11
#define PIN_CAPIT 13
#define PIN_CAPIT 14
#define PIN_CAPIT 15
#define PIN_CAPIT 16
#define PIN_CAPIT 17
#define PIN_CAPIT 20

Servo gripperBola;
Servo gripperR;
Servo gripperL;
Servo gripper1;
Servo gripper2;
Servo gripper3;
Servo gripper4;
bool servoOpen = false;

void initServo() {
  gripper.attach(PIN_CAPIT);
  gripper.write(0);
}

void capitBuka() {
  gripper.write(90);
}

void capitTutup() {
  gripper.write(0);
}

void taskServo() {
  while (1) {
    if (servoCmd == 0x03) capitBuka();
    else if (servoCmd == 0x04) capitTutup();
    threads.delay(50);
  }
}
