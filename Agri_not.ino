// Agri-Bot (PS No: P37) - Camera-Free Beginner Arduino Uno Code
// Hardware: Arduino Uno, L293D Motor Driver, 2x IR Sensors, 5V Relay, Mini Pump

// Sensor Pins
const int IR_LINE_PIN  = 2;  // Downward IR sensor following the black line
const int IR_PLANT_PIN = 3;  // Sideways IR sensor detecting diseased plant/marker

// L293D Motor Driver Pins
const int LEFT_MOTOR_1  = 4;
const int LEFT_MOTOR_2  = 5;
const int RIGHT_MOTOR_1 = 6;
const int RIGHT_MOTOR_2 = 7;

// 5V Relay Pin (controls water pump)
const int RELAY_PIN = 8;

int sprayCount = 0;

void moveForward() {
  digitalWrite(LEFT_MOTOR_1, HIGH);
  digitalWrite(LEFT_MOTOR_2, LOW);
  digitalWrite(RIGHT_MOTOR_1, HIGH);
  digitalWrite(RIGHT_MOTOR_2, LOW);
}

void turnSlightLeft() {
  digitalWrite(LEFT_MOTOR_1, LOW);
  digitalWrite(LEFT_MOTOR_2, LOW);
  digitalWrite(RIGHT_MOTOR_1, HIGH);
  digitalWrite(RIGHT_MOTOR_2, LOW);
}

void turnSlightRight() {
  digitalWrite(LEFT_MOTOR_1, HIGH);
  digitalWrite(LEFT_MOTOR_2, LOW);
  digitalWrite(RIGHT_MOTOR_1, LOW);
  digitalWrite(RIGHT_MOTOR_2, LOW);
}

void stopCart() {
  digitalWrite(LEFT_MOTOR_1, LOW);
  digitalWrite(LEFT_MOTOR_2, LOW);
  digitalWrite(RIGHT_MOTOR_1, LOW);
  digitalWrite(RIGHT_MOTOR_2, LOW);
}

void sprayPlant() {
  stopCart();
  delay(300);

  // Turn pump ON for 1 second (swap HIGH/LOW if your relay is Active-Low)
  digitalWrite(RELAY_PIN, HIGH);
  delay(1000);
  digitalWrite(RELAY_PIN, LOW);

  sprayCount++;
  Serial.print("SPRAY_EVENT:");
  Serial.println(sprayCount);

  // Drive past the sprayed plant so it does not re-trigger immediately
  moveForward();
  delay(900);
}

void setup() {
  Serial.begin(9600);

  pinMode(IR_LINE_PIN, INPUT);
  pinMode(IR_PLANT_PIN, INPUT);

  pinMode(LEFT_MOTOR_1, OUTPUT);
  pinMode(LEFT_MOTOR_2, OUTPUT);
  pinMode(RIGHT_MOTOR_1, OUTPUT);
  pinMode(RIGHT_MOTOR_2, OUTPUT);

  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, LOW);

  Serial.println("Agri-Bot P37 Ready!");
}

void loop() {
  int lineState  = digitalRead(IR_LINE_PIN);
  int plantState = digitalRead(IR_PLANT_PIN);

  // 1. Check if side IR sensor detects a target diseased plant/marker (LOW = object detected)
  if (plantState == LOW) {
    sprayPlant();
    return;
  }

  // 2. Single-sensor edge line following along the black tape
  if (lineState == HIGH) {
    turnSlightLeft();   // On black line: steer slightly along the edge
  } else {
    turnSlightRight();  // Off black line: steer slightly back toward the line
  }
}