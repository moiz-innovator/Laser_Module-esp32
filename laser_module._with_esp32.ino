// ESP32 CAM Laser Module Control
// Turns laser ON for 3 seconds, OFF for 3 seconds in a loop

// Define the GPIO pin connected to the laser module
#define LASER_PIN 12  // Change this to your actual GPIO pin (e.g., GPIO 12, 13, 14, or 15)

void setup() {
  // Initialize serial communication for debugging
  Serial.begin(115200);
  Serial.println("ESP32 CAM Laser Control");
  
  // Set the laser pin as output
  pinMode(LASER_PIN, OUTPUT);
  
  // Start with laser off
  digitalWrite(LASER_PIN, LOW);
  
  Serial.println("System Ready");
}

void loop() {
  // Turn laser ON
  digitalWrite(LASER_PIN, HIGH);
  Serial.println("Laser ON");
  delay(3000);  // Wait for 3 seconds (3000 milliseconds)
  
  // Turn laser OFF
  digitalWrite(LASER_PIN, LOW);
  Serial.println("Laser OFF");
  delay(3000);  // Wait for 3 seconds (3000 milliseconds)
}
