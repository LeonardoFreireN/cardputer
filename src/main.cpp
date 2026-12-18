#include <Arduino.h>
#include <M5Cardputer.h>
#include "cardputer_pins.h"

// This is a hardware bring-up scaffold, not yet the complete CeloArcade port.
// Original web server and emulator assets must be integrated after review.

static void drawStatus() {
  auto &display = M5Cardputer.Display;
  display.fillScreen(TFT_BLACK);
  display.setTextColor(TFT_WHITE, TFT_BLACK);
  display.setTextSize(1);
  display.setCursor(6, 8);
  display.println("CELOARCADE");
  display.println("Cardputer V1");
  display.println();
  display.println("Hardware init OK");
  display.println("Waiting for port...");
}

void setup() {
  auto cfg = M5.config();
  M5Cardputer.begin(cfg, true);
  M5Cardputer.Display.setRotation(1);
  drawStatus();
}

void loop() {
  M5Cardputer.update();

  if (M5Cardputer.Keyboard.isChange() &&
      M5Cardputer.Keyboard.isPressed()) {
    auto keys = M5Cardputer.Keyboard.keys();
    if (keys.word.length()) {
      M5Cardputer.Display.setCursor(6, 112);
      M5Cardputer.Display.fillRect(0, 108, 240, 27, TFT_BLACK);
      M5Cardputer.Display.printf("Key: %s", keys.word.c_str());
    }
  }

  delay(10);
}
