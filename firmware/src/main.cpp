// Skeleton, untested. Replace USB output once the host mode is decided.
#include <Arduino.h>
#include "pins.h"

static const int BUTTON_PINS[] = {
  PIN_L_R, PIN_L_G, PIN_L_B, PIN_R_R, PIN_R_G, PIN_R_B,
  PIN_MENU_L, PIN_MENU_R, PIN_TEST, PIN_SERVICE, PIN_COIN,
  PIN_WALL_L, PIN_WALL_R,
};
static const int NUM_BUTTONS = sizeof(BUTTON_PINS) / sizeof(BUTTON_PINS[0]);

void setup() {
  for (int i = 0; i < NUM_BUTTONS; i++) pinMode(BUTTON_PINS[i], INPUT_PULLUP);
  analogReadResolution(12);
  // TODO: init USB (gamepad / XInput / HID)
}

void loop() {
  uint16_t buttons = 0;
  for (int i = 0; i < NUM_BUTTONS; i++) {
    if (digitalRead(BUTTON_PINS[i]) == LOW) buttons |= (1u << i);
  }
  int lever = analogRead(PIN_LEVER);  // 0-4095
  // TODO: debounce, smooth lever, apply calibration, send USB report
  (void)buttons; (void)lever;
}
