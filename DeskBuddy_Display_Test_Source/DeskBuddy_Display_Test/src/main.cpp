
#include <Arduino.h>
#include <Adafruit_GFX.h>
#include <Adafruit_ST7735.h>

// Desk Buddy TFT pinout
#define TFT_CS   10
#define TFT_RST  12
#define TFT_DC   9
#define TFT_MOSI 8
#define TFT_SCLK 7

Adafruit_ST7735 tft(
  TFT_CS,
  TFT_DC,
  TFT_MOSI,
  TFT_SCLK,
  TFT_RST
);

void setup() {
  Serial.begin(115200);
  delay(1000);

  Serial.println("TFT TEST START");

  tft.initR(INITR_BLACKTAB);
  tft.setRotation(3);

  Serial.println("TFT INITIALIZED");

  tft.fillScreen(ST77XX_RED);
  delay(1000);

  tft.fillScreen(ST77XX_GREEN);
  delay(1000);

  tft.fillScreen(ST77XX_BLUE);
  delay(1000);

  tft.fillScreen(ST77XX_BLACK);

  tft.setTextColor(ST77XX_WHITE);
  tft.setTextSize(2);
  tft.setCursor(10, 30);
  tft.println("DESK BUDDY");

  tft.setCursor(10, 60);
  tft.println("TFT TEST");

  Serial.println("TFT TEST FINISHED");
}

void loop() {
}
