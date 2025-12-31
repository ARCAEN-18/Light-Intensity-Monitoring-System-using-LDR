#include <LiquidCrystal.h> 
LiquidCrystal lcd(2, 3, 4, 5, 6, 7); 
const int ldrPin = A0; 
const int redLED = 13; 
const int yellowLED = 12; 
void setup() { 
lcd.begin(16, 2); 
pinMode(redLED, OUTPUT); 
pinMode(yellowLED, OUTPUT); 
pinMode(ldrPin, INPUT); 
Serial.begin(9600); 
} 
void loop() { 
int intensity = analogRead(ldrPin); 
Serial.print("Light Intensity: "); 
Serial.println(intensity); 
lcd.clear(); 
lcd.setCursor(0, 0); 
lcd.print("Light Intensity:"); 
lcd.setCursor(0, 1); 
lcd.print(intensity); 
if (intensity > 700) { 
digitalWrite(redLED, LOW); 
digitalWrite(yellowLED, LOW); 
lcd.setCursor(8, 1); 
lcd.print("Strong "); 
} else if (intensity >= 300 && intensity <= 700) { 
digitalWrite(redLED, LOW); 
digitalWrite(yellowLED, HIGH); 
lcd.setCursor(8, 1); 
lcd.print("Moderate"); 
} else { 
digitalWrite(redLED, HIGH); 
digitalWrite(yellowLED, LOW); 
lcd.setCursor(8, 1); 
lcd.print("Low    "); 
} 
delay(500); 
}
