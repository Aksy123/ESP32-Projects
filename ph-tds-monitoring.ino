
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

int phPin = 34;      //light blue
int tdsPin = 32;      // white

float ph;
float tdsValue;

void setup() {
  Wire.begin(18, 19);
  lcd.init();
  lcd.backlight();
}

void loop() {
  int phReading = analogRead(phPin);
  ph = phReading * 14.0 / 4095.0;

  int tdsReading = analogRead(tdsPin);
  tdsValue = tdsReading * 1000.0 / 4095.0;

  lcd.setCursor(0, 0);
  lcd.print("                ");
  lcd.setCursor(0, 0);
  lcd.print("pH: ");
  lcd.print(ph, 2);

  lcd.setCursor(0, 1);
  lcd.print("                ");
  lcd.setCursor(0, 1);
  lcd.print("TDS: ");
  lcd.print(tdsValue, 0);
  lcd.print(" PPM");

  delay(500);
}
