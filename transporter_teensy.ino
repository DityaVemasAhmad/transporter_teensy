#include <Wire.h>
#include <TeensyThreads.h>
#include "motor_control.h"
#include "servo_control.h"
#include "i2c_handler.h"

void setup() {
  Serial.begin(115200);
  initMotor();
  initServo();
  initI2C();

  // Jalankan task paralel
  threads.addThread(taskMotor);
  threads.addThread(taskServo);
  Serial.println("Teensy ready menerima perintah dari ESP32...");
}

void loop() {
  // Tidak ada yang perlu di-loop karena semua sudah multitasking
}
