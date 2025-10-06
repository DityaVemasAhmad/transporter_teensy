#ifndef SERVO_CONTROL_H
#define SERVO_CONTROL_H

#include <Arduino.h>

extern uint8_t servoCmd;

void initServo();
void taskServo();
void capitBuka();
void capitTutup();

#endif
