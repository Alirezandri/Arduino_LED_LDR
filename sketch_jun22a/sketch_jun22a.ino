const int ldrPin = A0;
const int ledPin = 9;

void setup() {
  pinMode(ldrPin, INPUT_PULLUP);
  pinMode(ledPin, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  int lightValue = analogRead(ldrPin);

  Serial.println(lightValue);

  if (lightValue > 300) {
    digitalWrite(ledPin, HIGH);   
  } else {
    digitalWrite(ledPin, LOW);    
  }

  delay(100);
}
