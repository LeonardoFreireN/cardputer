#include <Arduino.h>
#include <M5Cardputer.h>
#include <esp_system.h>

// BUILD 8 - diagnostic isolation firmware.
// It intentionally starts only the display. Wi-Fi, LittleFS and HTTP server
// are disabled so we can determine whether the reboot loop is in the
// application services or in the board/display initialization itself.

static const char* reset_reason_name(esp_reset_reason_t reason) {
  switch (reason) {
    case ESP_RST_POWERON: return "POWER ON";
    case ESP_RST_EXT: return "EXTERNAL";
    case ESP_RST_SW: return "SOFTWARE";
    case ESP_RST_PANIC: return "PANIC";
    case ESP_RST_INT_WDT: return "INT WDT";
    case ESP_RST_TASK_WDT: return "TASK WDT";
    case ESP_RST_WDT: return "WDT";
    case ESP_RST_DEEPSLEEP: return "DEEP SLEEP";
    case ESP_RST_BROWNOUT: return "BROWNOUT";
    case ESP_RST_SDIO: return "SDIO";
    default: return "OTHER";
  }
}

void setup() {
  Serial.begin(115200);
  delay(1200);

  const esp_reset_reason_t reason = esp_reset_reason();
  Serial.println();
  Serial.println("=== CELOARCADE CARDPUTER BUILD 8 ===");
  Serial.printf("[DIAG] Reset reason: %s (%d)\\n", reset_reason_name(reason), (int)reason);

  M5Cardputer.begin();
  M5Cardputer.Display.setRotation(3);
  M5Cardputer.Display.setBrightness(255);
  M5Cardputer.Display.fillScreen(TFT_BLACK);
  M5Cardputer.Display.setTextColor(TFT_WHITE, TFT_BLACK);
  M5Cardputer.Display.setTextSize(1);
  M5Cardputer.Display.setCursor(8, 8);
  M5Cardputer.Display.println("CELOARCADE");
  M5Cardputer.Display.println("CARDPUTER V1");
  M5Cardputer.Display.println("BUILD 8 - DIAGNOSTICO");
  M5Cardputer.Display.drawFastHLine(8, 42, 224, TFT_DARKGREY);
  M5Cardputer.Display.setCursor(8, 52);
  M5Cardputer.Display.printf("Reset: %s", reset_reason_name(reason));
  M5Cardputer.Display.setCursor(8, 70);
  M5Cardputer.Display.println("Tela inicializada.");
  M5Cardputer.Display.println("Teste de estabilidade.");
  M5Cardputer.Display.println();
  M5Cardputer.Display.println("Wi-Fi/servidor pausados");
  M5Cardputer.Display.println("nesta versao de teste.");
  Serial.println("[DIAG] Display initialized. Services intentionally disabled.");
}

void loop() {
  M5Cardputer.update();
  delay(20);
}
