#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

int pot = 34;
int buzzer = 23;

void setup() {
  pinMode(pot, INPUT);
  pinMode(buzzer, OUTPUT);

  Wire.begin(18, 19);
  lcd.init();
  lcd.backlight();
}

void loop() {
  int value = analogRead(pot);
  float ph = value * 14.0 / 4095.0;

  lcd.setCursor(0, 0);
  lcd.print("pH: ");
  lcd.print(ph, 2);
  lcd.print("    ");

  lcd.setCursor(0, 1);

  if (ph < 6.5 || ph > 8.5) 
  {
    digitalWrite(buzzer, HIGH);
    tone(buzzer,1000);
    lcd.print("Alert!          ");
  } 
  else {
    digitalWrite(buzzer, LOW);
    lcd.print("In range        ");
    noTone(buzzer);
  }

  delay(500);
}
