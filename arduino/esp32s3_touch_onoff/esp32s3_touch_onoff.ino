// ============================================================
// ESP32-S3 Touch Sensor Instant ON/OFF
// Author: Vaitheeswaran M (LinkX Labworks)
// Description: Simple two-channel touch ON/OFF control
// ============================================================

#define TOUCH_PIN1 1   // Touch input 1
#define TOUCH_PIN2 2   // Touch input 2

#define OUT1 48        // Output pin 1
#define OUT2 14        // Output pin 2

// Adjust thresholds based on observed readings
int threshold1 = 50000;   // Threshold for TOUCH_PIN1
int threshold2 = 50000;   // Threshold for TOUCH_PIN2

void setup() {
  Serial.begin(115200);
  pinMode(OUT1, OUTPUT);
  pinMode(OUT2, OUTPUT);

  delay(200);
  Serial.println("ESP32-S3 Touch Instant ON/OFF Test");
}

void loop() {
  int val1 = touchRead(TOUCH_PIN1);
  int val2 = touchRead(TOUCH_PIN2);

  bool touched1 = (val1 > threshold1);
  bool touched2 = (val2 > threshold2);

  // Control GPIO48 based on touch1
  digitalWrite(OUT1, touched1 ? HIGH : LOW);

  // Control GPIO14 based on touch2
  digitalWrite(OUT2, touched2 ? HIGH : LOW);

  // Debug info
  Serial.print("Touch1(GPIO1) val=");
  Serial.print(val1);
  Serial.print(touched1 ? " -> ON   " : " -> OFF  ");

  Serial.print(" | Touch2(GPIO2) val=");
  Serial.print(val2);
  Serial.println(touched2 ? " -> ON" : " -> OFF");

  delay(100);
}
