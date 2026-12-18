#pragma once

// M5Stack Cardputer V1 pin map.
// Keep board-specific pins isolated from the original CeloArcade code.

namespace CardputerPins {
  // ST7789V2 display
  constexpr int TFT_BL  = 38;
  constexpr int TFT_RST = 33;
  constexpr int TFT_DC  = 34;
  constexpr int TFT_MOSI = 35;
  constexpr int TFT_SCK  = 36;
  constexpr int TFT_CS   = 37;

  // microSD (SPI)
  constexpr int SD_CS   = 12;
  constexpr int SD_MOSI = 14;
  constexpr int SD_SCK  = 40;
  constexpr int SD_MISO = 39;

  // Built-in RGB LED / button
  constexpr int RGB_LED = 21;
  constexpr int BOOT_BUTTON = 0;

  // Speaker I2S
  constexpr int SPK_BCLK = 41;
  constexpr int SPK_DATA = 42;
  constexpr int SPK_LRCLK = 43;
}
