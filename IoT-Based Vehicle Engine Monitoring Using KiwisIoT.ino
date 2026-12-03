#include <ESP8266WiFi.h>
#include <KiwisIoT.h>
#include <OneWire.h>
#include <DallasTemperature.h>
#include <DHT.h>

#define DS18B20_PIN D2
#define VIBRATION_PIN D5
#define DHT_PIN D4
#define DHT_TYPE DHT11

OneWire oneWire(DS18B20_PIN);
DallasTemperature ds18b20(&oneWire);

DHT dht(DHT_PIN, DHT_TYPE);

// WiFi credentials
const char* ssid = "YOUR_WIFI_NAME";
const char* pass = "YOUR_WIFI_PASSWORD";

// KiwisIoT Topic ID
const char* topic = "YOUR_TOPIC_ID";

KiwisIoT kiwisiot(ssid, pass, topic);

// Demonstration temperature threshold
const float ENGINE_TEMP_LIMIT = 80.0;

// Change to false if your SW-420
// module outputs LOW when vibration is detected.
const bool VIBRATION_ACTIVE_HIGH = true;

void setup() {
  Serial.begin(115200);

  ds18b20.begin();
  dht.begin();

  pinMode(VIBRATION_PIN, INPUT);

  kiwisiot.begin();

  Serial.println("Vehicle Engine Monitoring Started");
}

void loop() {
  kiwisiot.run();

  // Read engine-area temperature
  ds18b20.requestTemperatures();
  float engineTemp = ds18b20.getTempCByIndex(0);

  // Read vibration sensor
  int vibrationValue = digitalRead(VIBRATION_PIN);

  bool vibrationDetected;

  if (VIBRATION_ACTIVE_HIGH) {
    vibrationDetected = (vibrationValue == HIGH);
  } else {
    vibrationDetected = (vibrationValue == LOW);
  }

  // Read surrounding environment
  float ambientTemp = dht.readTemperature();
  float humidity = dht.readHumidity();

  if (engineTemp == DEVICE_DISCONNECTED_C ||
      isnan(ambientTemp) ||
      isnan(humidity)) {

    Serial.println("Sensor reading failed!");
    delay(2000);
    return;
  }

  String vibrationStatus =
      vibrationDetected ? "VIBRATION DETECTED" : "NO VIBRATION";

  String engineStatus = "ENGINE STATUS NORMAL";

  if (engineTemp > ENGINE_TEMP_LIMIT ||
      vibrationDetected) {

    engineStatus = "ENGINE MONITORING ALERT";
  }

  // Send data to KiwisIoT
  kiwisiot.send("0", String(engineTemp));
  kiwisiot.send("1", vibrationStatus);
  kiwisiot.send("2", String(ambientTemp));
  kiwisiot.send("3", String(humidity));
  kiwisiot.send("4", engineStatus);

  // Serial Monitor
  Serial.println("----------------------------");

  Serial.print("Engine-Area Temperature: ");
  Serial.print(engineTemp);
  Serial.println(" °C");

  Serial.print("Vibration Status: ");
  Serial.println(vibrationStatus);

  Serial.print("Ambient Temperature: ");
  Serial.print(ambientTemp);
  Serial.println(" °C");

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.println(" %");

  Serial.print("Engine Monitoring Status: ");
  Serial.println(engineStatus);

  Serial.println("----------------------------");

  delay(2000);
}