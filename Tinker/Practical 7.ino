const int buttonPin = 2;  // Pin connected to row 6 of the pushbutton
int buttonState = 0;

void setup() {
  pinMode(buttonPin, INPUT);
  pinMode(LED_BUILTIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  buttonState = digitalRead(buttonPin);

  if (buttonState == HIGH) {
    digitalWrite(LED_BUILTIN, HIGH); // Turn built-in LED on
    Serial.println("Button Pressed");
  } else {
    digitalWrite(LED_BUILTIN, LOW);  // Turn built-in LED off
  }
  
  delay(50); // Short delay for stability
}
