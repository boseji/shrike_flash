/**
 * shrike_flash.ino - Example for Loading the LED Blink Bit stream
 *
 * MIT License
 * © 2025 Vicharak Computers Pvt. Ltd.
 *
 * Permission is granted to use, copy, modify, and distribute this software.
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND.
 *
 */

#include "ShrikeFlash.h"

ShrikeFlash shrike;

void setup() {
  Serial.begin(115200);
  while (!Serial && millis() < 3000)
    ;

  shrike.begin();
  shrike.flash("/led_blink.bin"); // replace with your file name
}

void loop() {
  // Empty loop - nothing to do
}
