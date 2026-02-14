#include <DHT.h>

#define DHTPIN 4
#define DHTTYPE DHT22
#define SOIL_PIN 34
#define GREEN_LED 18
#define RED_LED 19
#define RLY 25

DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(115200);
  dht.begin();
  pinMode(GREEN_LED, OUTPUT);
  pinMode(RED_LED, OUTPUT);
}

void loop() {
  int soilValue = analogRead(SOIL_PIN);
  float humidity = dht.readHumidity();

  Serial.print("Soil: ");
  Serial.println(soilValue);
  Serial.print("Humidity: ");
  Serial.println(humidity);

  // Adjust threshold based on calibration
  if (soilValue > 2800) {  
    digitalWrite(RED_LED, HIGH);
    digitalWrite(RLY, HIGH);
       // Soil dry
    digitalWrite(GREEN_LED, LOW);
  } 
  else {
    digitalWrite(GREEN_LED, HIGH);
    digitalWrite(RLY, LOW); // Soil moist
    digitalWrite(RED_LED, LOW);
  }

  delay(2000);
}


