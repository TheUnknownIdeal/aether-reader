String inputString = "";      
bool stringComplete = false;  

void setup() {
  Serial.begin(115200); // ESP32 usually defaults to 115200
  inputString.reserve(200);
}

void loop() {
  // 1. Check for data manually since serialEvent() won't trigger
  while (Serial.available()) {
    char inChar = (char)Serial.read();
    inputString += inChar;
    if (inChar == '\n') {
      stringComplete = true;
    }
  }

  // 2. Process the string if it's ready
  if (stringComplete) {
    Serial.print("Received: ");
    Serial.println(inputString);
    inputString = "";
    stringComplete = false;
  }
}