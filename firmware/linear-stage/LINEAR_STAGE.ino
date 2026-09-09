const int stepPin = 2;
const int dirPin = 3;

const int trigPin = 6;
const int echoPin = 7;

float inputLength = 130;     // Body length in mm
float currentDistance = 0; 
float targetDistance = 0;
float travelDistance = 0;

// Motor parameters
const float mm_per_step = 0.04;  // Adjust based on your leadscrew pitch & microstepping
int totalSteps = 0;

void setup() {
  Serial.begin(9600);
  pinMode(stepPin, OUTPUT);
  pinMode(dirPin, OUTPUT);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  Serial.println("Enter body length in mm:");
}

void loop() {
  if (Serial.available() > 0) {
    inputLength = Serial.parseFloat();
    Serial.print("Body Length: ");
    Serial.println(inputLength);

    // Measure initial position
    currentDistance = getDistance();
    Serial.print("Current Distance: ");
    Serial.println(currentDistance);

    // Compute target
    targetDistance = currentDistance - 0.4 * inputLength;
    travelDistance = targetDistance - currentDistance;

    Serial.print("Target Distance: ");
    Serial.println(targetDistance);

    // Convert mm to steps
    totalSteps = travelDistance / mm_per_step;
    Serial.print("Steps to Move Forward: ");
    Serial.println(totalSteps);

    while (true) {
      // Move forward
      digitalWrite(dirPin, HIGH); // Move outward
      for (int i = 0; i < totalSteps; i++) {
        digitalWrite(stepPin, HIGH);
        delayMicroseconds(800);
        digitalWrite(stepPin, LOW);
        delayMicroseconds(800);
      }

      delay(5000); // Hold at new position for 5 seconds

      // Move back
      digitalWrite(dirPin, LOW); // Move back
      for (int i = 0; i < totalSteps; i++) {
        digitalWrite(stepPin, HIGH);
        delayMicroseconds(800);
        digitalWrite(stepPin, LOW);
        delayMicroseconds(800);
      }

      delay(2000); // Optional: pause before looping again
    }
  }
}

float getDistance() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  long duration = pulseIn(echoPin, HIGH);
  return duration * 0.343 / 2.0; // Distance in mm
}
