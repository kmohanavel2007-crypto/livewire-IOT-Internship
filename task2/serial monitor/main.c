void setup() {
  Serial.begin(115200);
  Serial.println("Enter your name:");
}

void loop() {
  if (Serial.available() > 0) {
    
    String inputText = Serial.readStringUntil('\n');
    inputText.trim();

    Serial.print("Hello, ");
    Serial.println(inputText);
  }
}
