#include "motor_control.h"
#include "i2c_handler.h"
#include "DCMotor.h"

#define RPWM_LF 0
#define LPWM_LF 1
#define RPWM_RF 2
#define LPWM_RF 3
#define RPWM_LB 4
#define LPWM_LB 5
#define RPWM_RB 6
#define LPWM_RB 7
#define RPWM_GRIPPER 8 
#define LPWM_GRIPPER 9
#define PWM_FREQ 400

Motor motorLF(RPWM_LF, LPWM_LF, PWM_FREQ);
Motor motorRF(RPWM_RF, LPWM_RF, PWM_FREQ);
Motor motorLB(RPWM_LB, LPWM_LB, PWM_FREQ);
Motor motorRB(RPWM_RB, LPWM_RB, PWM_FREQ);
Motor MotorLGripper(RPWM_GRIPPER, LPWM_GRIPPER, PWM_FREQ);
Motor MotorRGripper(RPWM_GRIPPER, LPWM_GRIPPER, PWM_FREQ);

int motorSpeed = 50;
uint8_t motorCmd = 0x00;

void initMotor() {
  stopRobot();
}

void stopRobot() {
  motorLF.stop(); motorRF.stop();
  motorLB.stop(); motorRB.stop();
}

void maju() {
  motorLF.setSpeed(motorSpeed);
  motorRF.setSpeed(motorSpeed);
  motorLB.setSpeed(motorSpeed);
  motorRB.setSpeed(motorSpeed);
}

void mundur() {
  motorLF.setSpeed(-motorSpeed);
  motorRF.setSpeed(-motorSpeed);
  motorLB.setSpeed(-motorSpeed);
  motorRB.setSpeed(-motorSpeed);
}

void geserKiri() {
  motorLF.setSpeed(-motorSpeed);
  motorRB.setSpeed(-motorSpeed);
  motorLB.setSpeed(motorSpeed);
  motorRF.setSpeed(motorSpeed);
}

void geserKanan() {
  motorLF.setSpeed(motorSpeed);
  motorRB.setSpeed(motorSpeed);
  motorLB.setSpeed(-motorSpeed);
  motorRF.setSpeed(-motorSpeed);
}

void rotasiKiri() {
  motorLF.setSpeed(-motorSpeed);
  motorRF.setSpeed(motorSpeed);
  motorLB.setSpeed(-motorSpeed);
  motorRB.setSpeed(motorSpeed);
}

void angkatGripper() {
  MotorRGripper(motorSpeed);
}

void angkatGripper() {
  MotorLGripper(motorSpeed);
}

void taskMotor() {
  while (1) {
    switch (motorCmd) {
      case 0x01: mundur(); break;
      case 0x02: maju(); break;
      case 0x03: geserKiri(); break;
      case 0x04: geserKanan(); break;
      case 0x20: rotasiKiri(); break;
      case 0x05: angkatGripper(); break;
      case 0x06: turunkanGripper(); break;
      case 0x00: default: stopRobot(); break;
    }
    threads.delay(10);
  }
}
