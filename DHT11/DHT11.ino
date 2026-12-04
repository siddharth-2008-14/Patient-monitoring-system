#include <DHT.h>

#define DHTPIN 2
#define DHTTYPE DHT11
#define MQ4_PIN A0
#define BUZZER_PIN 8

DHT dht(DHTPIN, DHTTYPE);

float tempLow = 20.0;
float tempHigh = 32.0;
float humidityLow = 40.0;
float humidityHigh = 80.0;
int gasThreshold = 350;

void setup() {
  Serial.begin(9600);
  dht.begin();
  pinMode(BUZZER_PIN, OUTPUT);
  digitalWrite(BUZZER_PIN, LOW);
  delay(2000);
}

void loop() {
  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();
  int gasValue = analogRead(MQ4_PIN);

  bool alert = false;
  String reason = "NORMAL";

  if (isnan(temperature) || isnan(humidity)) {
    alert = true;
    reason = "DHT11 SENSOR ERROR";
    temperature = 0;
    humidity = 0;
  } else {
    if (temperature < tempLow) {
      alert = true;
      reason = "LOW TEMPERATURE";
    } else if (temperature > tempHigh) {
      alert = true;
      reason = "HIGH TEMPERATURE";
    } else if (humidity < humidityLow) {
      alert = true;
      reason = "LOW HUMIDITY";
    } else if (humidity > humidityHigh) {
      alert = true;
      reason = "HIGH HUMIDITY";
    }
  }

  if (gasValue > gasThreshold) {
    alert = true;
    reason = "GAS LEAK DETECTED";
  }

  if (alert) {
    digitalWrite(BUZZER_PIN, HIGH);
  } else {
    digitalWrite(BUZZER_PIN, LOW);
  }

  // Send single-line JSON for the dashboard
  Serial.print("{\"temp\":");
  Serial.print(temperature);
  Serial.print(",\"hum\":");
  Serial.print(humidity);
  Serial.print(",\"gas\":");
  Serial.print(gasValue);
  Serial.print(",\"alert\":");
  Serial.print(alert ? "true" : "false");
  Serial.print(",\"reason\":\"");
  Serial.print(reason);
  Serial.println("\"}");

  delay(2000);
}
