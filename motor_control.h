#ifndef MOTOR_CONTROL_H
#define MOTOR_CONTROL_H

#include <Arduino.h>

extern uint8_t motorCmd;
extern int motorSpeed;

void initMotor();
void taskMotor();
void stopRobot();

#endif
