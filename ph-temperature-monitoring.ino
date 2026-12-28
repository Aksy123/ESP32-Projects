#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <OneWire.h>
#include <DallasTemperature.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

#define ONE_WIRE_BUS 4

OneWire oneWire(ONE_WIRE_BUS);
DallasTemperature sensors(&oneWire);

int phPin = 34;
int buzzer = 23;

void setup() {
  Serial.begin(115200);
  Wire.begin(18, 19);
  lcd.init();
  lcd.backlight();
  sensors.begin();
  pinMode(buzzer, OUTPUT);
}

void loop() {
  int reading = analogRead(phPin);
  float ph = reading * 14.0 / 4095.0;

  sensors.requestTemperatures();
  float temp = sensors.getTempCByIndex(0);

  lcd.setCursor(0, 0);
  lcd.print("pH: ");
  lcd.print(ph, 2);
  lcd.print("       ");

  lcd.setCursor(0, 1);
  lcd.print("Temp: ");
  lcd.print(temp, 2);
  lcd.print(" C  ");

  if (ph < 6.5 || ph > 8.5) {
    tone(buzzer, 1000);
  } else {
    noTone(buzzer);
  }

  delay(1000);
}
