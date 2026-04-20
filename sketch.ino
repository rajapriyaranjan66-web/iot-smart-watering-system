#include <Servo.h>

// Pins
const int IR_SENSOR = 2;
const int TRIG_PIN = 3;
const int ECHO_PIN = 4;
const int SERVO_PIN = 5;
const int RED_LED = 6;
const int GREEN_LED = 7;

Servo gateServo;

void setup() {
  pinMode(IR_SENSOR, INPUT_PULLUP);
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(RED_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);

  gateServo.attach(SERVO_PIN);
  gateServo.write(0); // Gate closed

  Serial.begin(9600);
}

void loop() {
  int irValue = digitalRead(IR_SENSOR);

  long duration;
  float distance;

  // Ultrasonic
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);

  duration = pulseIn(ECHO_PIN, HIGH, 30000);
  distance = duration * 0.034 / 2;

  Serial.print("Distance: ");
  Serial.println(distance);

  // 🚗 CAR DETECTED
  if ((irValue == LOW) || (distance > 0 && distance < 10)) {

    Serial.println("Car Detected → Gate OPEN");

    gateServo.write(90);          // Open gate
    digitalWrite(GREEN_LED, HIGH);
    digitalWrite(RED_LED, LOW);

    delay(2000); // ⏱ Gate stays open for 3 seconds

  } 
  else {

    Serial.println("No Car → Gate CLOSED");

    gateServo.write(0);           // Close gate
    digitalWrite(GREEN_LED, LOW);
    digitalWrite(RED_LED, HIGH);

    delay(500); // small delay
  }
}
