#include "i2c_handler.h"
#include "motor_control.h"
#include "servo_control.h"
#include <Wire.h>

#define SLAVE_ADDR 0x08

uint8_t lastCmd = 255;
uint8_t servoCmd = 0x00;

void receiveEvent(int bytes) {
  while (Wire.available()) {
    lastCmd = Wire.read();
  }
}

void initI2C() {
  Wire.begin(SLAVE_ADDR);
  Wire.onReceive(receiveEvent);
}

void handleI2C() {
  if (lastCmd != 255) {
    Serial.print("Perintah diterima: ");
    Serial.println(lastCmd, HEX);

    // Pisahkan motor & servo
    if (lastCmd <= 0x04 || lastCmd == 0x20 || lastCmd == 0x00) {
      motorCmd = lastCmd;
    } else if (lastCmd == 0x03 || lastCmd == 0x04) {
      servoCmd = lastCmd;
    }

    lastCmd = 255;
  }
}
