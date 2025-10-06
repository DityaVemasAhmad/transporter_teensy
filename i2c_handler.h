#ifndef I2C_HANDLER_H
#define I2C_HANDLER_H

#include <Arduino.h>

extern uint8_t lastCmd;
extern uint8_t servoCmd;

void initI2C();
void handleI2C();

#endif
