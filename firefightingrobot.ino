#include <Servo.h>

Servo nozzle;

int flame = 7;          // Flame sensor pin
int pump = 6;           // Water pump relay/transistor pin

// Motor driver pins
int IN1 = 8;
int IN2 = 9;
int IN3 = 10;
int IN4 = 11;

void setup() {

  pinMode(flame, INPUT);
  pinMode(pump, OUTPUT);

  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  nozzle.attach(5);

  Serial.begin(9600);
}

void loop() {

  int fire = digitalRead(flame);

  if (fire == LOW) {   // Fire detected

    Serial.println("Fire Detected");

    stopRobot();
    delay(500);

    digitalWrite(pump, HIGH);   // Start water pump

    // Sweep servo to spray water
    for(int pos = 60; pos <= 120; pos++){
      nozzle.write(pos);
      delay(15);
    }

    for(int pos = 120; pos >= 60; pos--){
      nozzle.write(pos);
      delay(15);
    }

  } 

  else {   // No fire detected

    digitalWrite(pump, LOW);
    moveForward();

  }
}

void moveForward(){

  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

void stopRobot(){

  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}