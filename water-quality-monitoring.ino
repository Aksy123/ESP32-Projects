#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <OneWire.h>
#include <DallasTemperature.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

#define ONE_WIRE_BUS 4

OneWire oneWire(ONE_WIRE_BUS);
DallasTemperature sensors(&oneWire);

int phPin = 34;       // light blue
int tdsPin = 32;      // brown
int buzzer = 25;      // pink  
int turbidityPin = 35;  // white

float ph;
float temp;
float tdsValue;
float turbidity;

void setup() {
  Serial.begin(115200);

  Wire.begin(23, 22);

  lcd.init();
  lcd.backlight();

  sensors.begin();

  pinMode(buzzer, OUTPUT);
}

void loop() {
  int phReading = analogRead(phPin);
  ph = phReading * 14.0 / 4095.0;

  sensors.requestTemperatures();
  temp = sensors.getTempCByIndex(0);

  int tdsReading = analogRead(tdsPin);
  tdsValue = tdsReading * 1000.0 / 4095.0;

  int turbidityReading = analogRead(turbidityPin);
  turbidity = turbidityReading*1000/4095.0;

  lcd.clear();
// this lcd(16x2) can show max 16 char so humko 4 value dikhana hai 
  lcd.setCursor(0, 0);
  lcd.print("pH:");                //pH=ph  
  lcd.print(ph, 1);
  lcd.setCursor(0, 1);
  lcd.print("T:");                 //T=temp C
  lcd.print(temp, 1);
  lcd.print(" C");
  delay(2000);

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("TDS:");              //TDS=tdsvalue PPM
  lcd.print(tdsValue, 0);
  lcd.print(" PPM");
  lcd.setCursor(0, 1);          
  lcd.print("Turb:");             //Turb=turbidity NTU
  lcd.print(turbidity, 0);
  lcd.print(" NTU");
  delay(2000);

  if (ph < 6.5 || ph > 8.5) {
    tone(buzzer, 1000);
  } else {
    noTone(buzzer);
  }

  Serial.print("pH: ");
  Serial.print(ph);
  Serial.print(" | Temp: ");
  Serial.print(temp);
  Serial.print(" C | TDS: ");
  Serial.print(tdsValue);
  Serial.print(" PPM | Turbidity: ");
  Serial.print(turbidity);
  Serial.println(" NTU"); 

  delay(1000);
}
