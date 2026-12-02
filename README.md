# 🌡️ Temperature and Humidity Monitoring Using DHT11 – Arduino Project

## 📌 Project Description

This project demonstrates how to measure temperature and humidity using a **DHT11 sensor** interfaced with an **Arduino UNO**.

The DHT11 is a digital temperature and humidity sensor that measures the surrounding environmental conditions and sends the readings to the Arduino through a digital data pin.

Arduino processes the sensor data and displays the temperature in degrees Celsius (°C) and relative humidity in percentage (%) on the Serial Monitor.

This project provides a basic understanding of sensor interfacing and environmental monitoring using Arduino.

## 🛠️ Components Required

- Arduino UNO
- DHT11 Temperature and Humidity Sensor
- 10kΩ Resistor (if required for a bare 4-pin sensor)
- Breadboard
- Jumper Wires
- USB Cable

## 🔗 Circuit Connections

| DHT11 Sensor Pin | Arduino UNO |
|---|---|
| VCC | 5V |
| DATA | Digital Pin 2 |
| GND | GND |

**Note:** If you are using a bare 4-pin DHT11 sensor, connect a 10kΩ pull-up resistor between VCC and DATA. Most 3-pin DHT11 sensor modules already include this resistor.

## 💻 Arduino Code

Install the **DHT sensor library by Adafruit** and the **Adafruit Unified Sensor library** from the Arduino IDE Library Manager before uploading the code.

```cpp
#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT11

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  dht.begin();
}

void loop() {
  float humidity = dht.readHumidity();
  float temperature = dht.readTemperature();

  if (isnan(humidity) || isnan(temperature)) {
    Serial.println("Failed to read from DHT sensor!");
    delay(2000);
    return;
  }

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" °C");

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.println(" %");

  Serial.println("----------------------");

  delay(2000);
}
```

## ⚙️ Working Principle

1. The DHT11 sensor is connected to the Arduino UNO using VCC, DATA, and GND pins.
2. The sensor detects the surrounding temperature and relative humidity.
3. The DHT11 uses an internal sensing element to measure humidity and a thermistor to measure temperature.
4. The sensor converts the measured environmental conditions into digital data.
5. Arduino communicates with the DHT11 through its digital data pin using the DHT communication protocol.
6. The `dht.readTemperature()` function reads the temperature in degrees Celsius.
7. The `dht.readHumidity()` function reads the relative humidity in percentage.
8. The `isnan()` function checks whether the sensor readings are valid.
9. The measured temperature and humidity values are displayed on the Arduino IDE Serial Monitor at a baud rate of 9600.
10. The `delay(2000)` function provides a 2-second interval between consecutive readings.

## 📊 Expected Output

Example Serial Monitor output:

```text
Temperature: 28.00 °C
Humidity: 65.00 %
----------------------
Temperature: 29.00 °C
Humidity: 63.00 %
----------------------
```

*Note: The readings shown above are sample values. Actual readings depend on the surrounding environmental conditions.*

## 🎯 Learning Outcomes

- Understanding temperature and humidity sensors.
- Learning DHT11 sensor interfacing with Arduino.
- Understanding digital sensor communication.
- Using external libraries in Arduino IDE.
- Reading temperature and humidity values using programming functions.
- Displaying real-time environmental data through the Serial Monitor.

## 🚀 Applications

- Weather monitoring systems
- Indoor temperature monitoring
- Smart home automation
- Greenhouse monitoring
- Environmental monitoring systems
- Temperature-controlled applications

## 🧰 Tools and Technologies Used

- Arduino IDE
- Arduino UNO
- DHT11 Sensor
- Adafruit DHT Sensor Library
- Embedded C/C++ Programming

## 👨‍💻 Author

Created as part of my **Arduino and Embedded Systems Learning Journey**.

## ⭐ Conclusion

This project provides practical experience in interfacing a DHT11 digital temperature and humidity sensor with an Arduino UNO. It helps develop a fundamental understanding of environmental sensing, digital communication, and embedded systems programming.

If you find this project useful, feel free to ⭐ the repository!
