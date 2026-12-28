# ESP32-Projects

#1.ESP32 MQTT LED Control

In this project, I used ESP32, Wi-Fi and MQTT to control an LED wirelessly through HiveMQ. I used ON and OFF commands to control the LED, while the LCD displayed its current status. The project was simulated and tested in Wokwi.

![MQTT LED Control](mqtt-led-control.png)

[View Source Code](esp32-mqtt-led-control.ino)

# 2. ESP32 Temperature & Humidity Monitor

In this project, I used an ESP32 and a DHT22 sensor to measure temperature and humidity. The readings are displayed on a 16x2 I2C LCD and update every 2 seconds. The project was simulated and tested in Wokwi.

![Temperature and Humidity Monitor](temperature-humidity-monitor.png)

[View Source Code](temperature-humidity-monitor.ino)

# 3. ESP32 Smart Water Level Monitor

In this project, I used an ESP32 and an HC-SR04 ultrasonic sensor to measure the water level in a tank. The LCD displays the level as a percentage, and a buzzer sounds when it reaches 90% or more. I tested the project in Wokwi.

![Water Level Monitor](water-level-monitor.png)

[View Source Code](esp32-water-level-monitor.ino)

# 4. Phase 1 – pH Monitoring System

This phase of the Smart Water Quality Monitoring System simulates pH monitoring using an ESP32 and a potentiometer in Wokwi. The ESP32 reads the potentiometer’s analog signal and maps it to a pH value between 0 and 14. The 16×2 I2C LCD displays the value, and a buzzer sounds when the simulated pH falls below 6.5 or rises above 8.5.

![pH Monitoring Circuit](ph-monitoring.png)

[View Source Code](ph-monitoring.ino)

#  5. Phase 2 – pH and Temperature Monitoring

This phase adds temperature monitoring to the Smart Water Quality Monitoring System using an ESP32 in Wokwi. A potentiometer simulates pH readings, and a DS18B20 sensor provides temperature readings.

The 16×2 I2C LCD displays both values. The buzzer sounds when the simulated pH falls below 6.5 or rises above 8.5.

![pH and Temperature Monitoring](ph-temperature-monitoring.png)

[View Source Code](ph-temperature-monitoring.ino)

# 6. Phase 3 – pH and TDS Monitoring

This phase adds Total Dissolved Solids (TDS) monitoring to the Smart Water Quality Monitoring System in Wokwi.

Two potentiometers simulate pH and TDS readings. A DS18B20 sensor provides temperature readings. The 16×2 I2C LCD alternates between two pages: pH and temperature on the first, and TDS on the second.

A buzzer sounds when the simulated pH falls below 6.5 or rises above 8.5.

The TDS value is simulated. Measuring TDS in water requires a calibrated TDS probe and module.

![pH, Temperature and TDS Monitoring](ph-tds-monitoring.png)

[View Source Code](ph-tds-monitoring.ino)

# 7. Phase 4 – Water Quality Monitoring

This phase adds turbidity monitoring to the ESP32-based Smart Water Quality Monitoring System in Wokwi.

Three potentiometers simulate pH, TDS and turbidity readings. A DS18B20 sensor provides temperature readings.

The 16×2 I2C LCD alternates between two pages every two seconds:
- Page 1: pH and temperature
- Page 2: TDS and turbidity

A buzzer sounds when the simulated pH falls below 6.5 or rises above 8.5.

The pH, TDS and turbidity values are simulated. Real water testing requires calibrated sensors.

![Water Quality Monitoring](water-quality-monitoring.png)

[View Source Code](water-quality-monitoring.ino)

