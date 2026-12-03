const int moisturePin = A0;
const int relayPin = 2;
const int greenLedPin = 11;
const int redLedPin = 12;
const int dryThreshold = 400;
void setup() {
Serial.begin(9600);
pinMode(moisturePin, INPUT);
pinMode(relayPin, OUTPUT);
pinMode(greenLedPin, OUTPUT);
pinMode(redLedPin, OUTPUT);
digitalWrite(relayPin, LOW);
}
void loop() {
int moistureValue = analogRead(moisturePin);
Serial.print("Soil Moisture Value: ");
Serial.println(moistureValue);
if (moistureValue < dryThreshold) {
digitalWrite(relayPin, HIGH);
digitalWrite(redLedPin, HIGH);
digitalWrite(greenLedPin, LOW);
} else {
digitalWrite(relayPin, LOW);
digitalWrite(redLedPin, LOW);
digitalWrite(greenLedPin, HIGH);
}
delay(500);
}