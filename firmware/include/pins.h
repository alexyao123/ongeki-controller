#pragma once
// Provisional pin map for Raspberry Pi Pico (GPIO numbers). Not final.

// Main buttons: left group (R, G, B), right group (R, G, B)
constexpr int PIN_L_R = 2;
constexpr int PIN_L_G = 3;
constexpr int PIN_L_B = 4;
constexpr int PIN_R_R = 5;
constexpr int PIN_R_G = 6;
constexpr int PIN_R_B = 7;

// Menu buttons
constexpr int PIN_MENU_L = 8;   // yellow
constexpr int PIN_MENU_R = 9;   // red

// Service buttons
constexpr int PIN_TEST = 10;
constexpr int PIN_SERVICE = 11;
constexpr int PIN_COIN = 12;

// Wall (WAD) inputs; sensing method TBD
constexpr int PIN_WALL_L = 13;
constexpr int PIN_WALL_R = 14;

// Lever (ADC0 = GPIO26)
constexpr int PIN_LEVER = 26;

// Button LEDs: TBD (e.g. one GPIO per button or a driver)
