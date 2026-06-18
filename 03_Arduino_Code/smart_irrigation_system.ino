/*
  Smart Irrigation System for Agriculture
  Fifth Semester ECE Project
  East Point College of Engineering

  Guide:
  K. Kiran Kumar

  Team Members:
  Rukonda Abubakar Siddiq
  Sreenath V. S.
  Raghavendra G. B.
  Nagireddy Chandra Sujitha

  Description:
  This Arduino program reads soil moisture and DHT11 temperature/humidity.
  If the soil is dry, the relay turns ON the water pump. If the soil is wet,
  the relay turns OFF the pump.

  Note:
  Relay modules can be active LOW or active HIGH. This code assumes an
  active LOW relay, which is common in many relay modules. If your relay works
  opposite, change RELAY_ON and RELAY_OFF values.
*/

#include <DHT.h>

// ---------------- Pin configuration ----------------
const int SOIL_SENSOR_PIN = A0;
const int RELAY_PIN = 7;
const int STATUS_LED_PIN = 8;
const int DHT_PIN = 2;

// ---------------- DHT configuration ----------------
#define DHT_TYPE DHT11
DHT dht(DHT_PIN, DHT_TYPE);

// ---------------- Relay configuration ----------------
const int RELAY_ON = LOW;    // Active LOW relay
const int RELAY_OFF = HIGH;

// ---------------- Threshold configuration ----------------
// Soil moisture sensors usually give higher value in dry soil and lower value in wet soil.
// Calibrate this threshold based on actual sensor reading in your soil.
int DRY_SOIL_THRESHOLD = 550;

// Pump safety control
const unsigned long SENSOR_READ_INTERVAL_MS = 2000;
const unsigned long MAX_PUMP_ON_TIME_MS = 15000;

unsigned long lastSensorReadTime = 0;
unsigned long pumpStartTime = 0;
bool pumpRunning = false;

void setup() {
  pinMode(SOIL_SENSOR_PIN, INPUT);
  pinMode(RELAY_PIN, OUTPUT);
  pinMode(STATUS_LED_PIN, OUTPUT);

  digitalWrite(RELAY_PIN, RELAY_OFF);
  digitalWrite(STATUS_LED_PIN, LOW);

  Serial.begin(9600);
  dht.begin();

  Serial.println("Smart Irrigation System Started");
  Serial.println("Calibrate dry/wet soil readings before final demo.");
}

void loop() {
  unsigned long currentTime = millis();

  if (currentTime - lastSensorReadTime >= SENSOR_READ_INTERVAL_MS) {
    lastSensorReadTime = currentTime;

    int soilValue = readSoilMoistureAverage();
    float temperature = dht.readTemperature();
    float humidity = dht.readHumidity();

    bool soilIsDry = soilValue >= DRY_SOIL_THRESHOLD;

    Serial.print("Soil Value: ");
    Serial.print(soilValue);
    Serial.print(" | Threshold: ");
    Serial.print(DRY_SOIL_THRESHOLD);
    Serial.print(" | Soil Status: ");
    Serial.print(soilIsDry ? "DRY" : "WET");

    if (isnan(temperature) || isnan(humidity)) {
      Serial.println(" | DHT11: Reading failed");
    } else {
      Serial.print(" | Temp: ");
      Serial.print(temperature);
      Serial.print(" C | Humidity: ");
      Serial.print(humidity);
      Serial.println(" %");
    }

    if (soilIsDry) {
      turnPumpOn();
    } else {
      turnPumpOff();
    }
  }

  // Safety shutoff: prevents pump from running continuously due to sensor fault.
  if (pumpRunning && (millis() - pumpStartTime > MAX_PUMP_ON_TIME_MS)) {
    Serial.println("Safety shutoff: maximum pump ON time reached.");
    turnPumpOff();
  }
}

int readSoilMoistureAverage() {
  long total = 0;
  const int sampleCount = 10;

  for (int i = 0; i < sampleCount; i++) {
    total += analogRead(SOIL_SENSOR_PIN);
    delay(10);
  }

  return total / sampleCount;
}

void turnPumpOn() {
  if (!pumpRunning) {
    pumpRunning = true;
    pumpStartTime = millis();
    Serial.println("Pump Status: ON");
  }

  digitalWrite(RELAY_PIN, RELAY_ON);
  digitalWrite(STATUS_LED_PIN, HIGH);
}

void turnPumpOff() {
  if (pumpRunning) {
    pumpRunning = false;
    Serial.println("Pump Status: OFF");
  }

  digitalWrite(RELAY_PIN, RELAY_OFF);
  digitalWrite(STATUS_LED_PIN, LOW);
}

