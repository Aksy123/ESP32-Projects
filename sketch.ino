#include <WiFi.h>
#include <PubSubClient.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

WiFiClient espClient;
PubSubClient client(espClient);

const char* ssid = "Wokwi-GUEST";
const char* password = "";
const char* topic = "demo/led/control";

int led = 27;

void callback(char* topic, byte* payload, unsigned int length) {
  String message = "";

  for (unsigned int i = 0; i < length; i++) {
    message += (char)payload[i];
  }

  if (message == "ON") {
    digitalWrite(led, HIGH);
    lcd.clear();
    lcd.print("LED ON");
  }

  if (message == "OFF") {
    digitalWrite(led, LOW);
    lcd.clear();
    lcd.print("LED OFF");
  }
}

void connectMQTT() {
  while (!client.connected()) {
    if (client.connect("esp32-led-demo-01")) {
      client.subscribe(topic);
      Serial.println("MQTT connected!");
    } else {
      delay(2000);
    }
  }
}

void setup() {
  Serial.begin(115200);
  pinMode(led, OUTPUT);
  digitalWrite(led, LOW);

  lcd.init();
  lcd.backlight();
  lcd.print("Connecting WiFi");

  WiFi.begin(ssid, password);

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
  }

  client.setServer("broker.hivemq.com", 1883);
  client.setCallback(callback);

  connectMQTT();

  lcd.clear();
  lcd.print("LED OFF");
}

void loop() {
  if (!client.connected()) {
    connectMQTT();
  }

  client.loop();
}
