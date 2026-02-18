#define RELAY1_PIN 4   // Relay 1 input connected to GPIO0
#define RELAY2_PIN 2   // Relay 2 input connected to GPIO2

void setup() {
  Serial.begin(115200);

  // Force pins HIGH before switching to OUTPUT
  digitalWrite(RELAY1_PIN, HIGH);
  digitalWrite(RELAY2_PIN, HIGH);

  pinMode(RELAY1_PIN, OUTPUT);
  pinMode(RELAY2_PIN, OUTPUT);

  Serial.println("Relay Control Ready!");
  Serial.println("Type: ON1 / OFF1 / ON2 / OFF2");
  Serial.println("Initial State: Both Relays OFF");
}

void loop() {
  if (Serial.available()) {
    String command = Serial.readStringUntil('\n');
    command.trim();

    if (command == "OFF1") {
      digitalWrite(RELAY1_PIN, LOW);  // Turn ON
      Serial.println("LED 1 -> OFF");
    } 
    else if (command == "ON1") {
      digitalWrite(RELAY1_PIN, HIGH); // Turn OFF
      Serial.println("LED 1 -> ON");
    } 
    else if (command == "OFF2") {
      digitalWrite(RELAY2_PIN, LOW);
      Serial.println("LED 2 -> OFF");
    } 
    else if (command == "ON2") {
      digitalWrite(RELAY2_PIN, HIGH);
      Serial.println("LED 2 -> ON");
    } 
    else {
      Serial.println("Unknown Command! Use ON1, OFF1, ON2, OFF2");
    }
  }
}
