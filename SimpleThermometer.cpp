#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);  // initialize the library
int sensorPin = A0;
float temperature;
	
void setup() {
  lcd.begin(16, 2);
  lcd.print("Temperature:");
}

void loop() {
  int sensorValue = analogRead(sensorPin);  // Read analog input
  temperature = (sensorValue * 5.0 / 1024.0) * 100;  // Convert to temperature
  
  lcd.setCursor(0, 1);
  lcd.print(temperature);
  lcd.print(" C");

  delay(1000);  // Update every second
}