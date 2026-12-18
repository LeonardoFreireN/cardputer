#include <Arduino.h>
#include <esp_system.h>

// BUILD 9 - bare ESP32-S3 stability test.
// No M5Cardputer, display, Wi-Fi, filesystem, SD or web server calls.
// A blank display is expected. The serial log should repeat a heartbeat
// without rebooting. This isolates MCU/power/flash from the M5 library path.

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

uint32_t lastBeat = 0;
uint32_t counter = 0;

void setup() {
  Serial.begin(115200);
  delay(1500);
  Serial.println();
  Serial.println("=== CARDPUTER BUILD 9 / BARE MCU TEST ===");
  const esp_reset_reason_t reason = esp_reset_reason();
  Serial.printf("Reset reason: %s (%d)\n", reset_reason_name(reason), (int)reason);
  Serial.println("Display is intentionally OFF for this test.");
  Serial.println("If this message repeats, the MCU is rebooting.");
  Serial.println("If counter keeps increasing, basic firmware is stable.");
  lastBeat = millis();
}

void loop() {
  if (millis() - lastBeat >= 1000) {
    lastBeat = millis();
    Serial.printf("HEARTBEAT %lu | uptime %lu ms\n",
                  (unsigned long)++counter, (unsigned long)millis());
  }
  delay(10);
}
