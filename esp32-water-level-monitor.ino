#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

int trig = 25;
int echo = 18;
int buzzer = 27;
int tankHeight = 20;

void setup() {
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  pinMode(buzzer, OUTPUT);

  Wire.begin(23, 22);
  lcd.init();
  lcd.backlight();
}

void loop() {
  digitalWrite(trig, LOW);
  delayMicroseconds(2);
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);

  long duration = pulseIn(echo, HIGH, 30000);    /*pulseIn() ECHO pin par aane wale
   HIGH signal ki duration measure karta hai, microseconds mein.*/

  if (duration == 0) {
    lcd.clear();
    lcd.print("No echo");
    digitalWrite(buzzer, LOW);
    delay(1000);
    return;
  }

  float distance = duration * 0.0343 / 2;  // 0.0343 is the speed of sound
  float level = (tankHeight - distance) * 100 / tankHeight;  /*distance jyada
  mtlb level kam */
   
  level = constrain(level, 0, 100);

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Water Level:");
  lcd.setCursor(0, 1);
  lcd.print(level, 1);
  lcd.print("%");

  if (level >= 85) {
    tone(buzzer, 1000);
  } else {
    noTone(buzzer);
  }

  delay(1000);
}
