const int enA = 9;  // Right motor speed (PWM)
const int enB = 10; // Left motor speed (PWM)

const int in1 = 8;  // Right motor forward
const int in2 = 7;  // Right motor backward
const int in3 = 6;  // Left motor forward
const int in4 = 5;  // Left motor backward

char command;      
int speed = 150; 

void setup() {
  pinMode(enA, OUTPUT);
  pinMode(enB, OUTPUT);
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);
  
  stopMotors();
  Serial.begin(9600);
  Serial.println("Bluetooth Car Ready!");
  Serial.println("Send commands:");
  Serial.println("F = Forward");
  Serial.println("B = Backward");
  Serial.println("L = Left");
  Serial.println("R = Right");
  Serial.println("S = Stop");
  Serial.println("1-9 = Speed control");
}

void loop() {
  if (Serial.available() > 0) {
    command = Serial.read();
    Serial.print("Received: ");
    Serial.println(command);

    switch(command) {
      case 'F': // Forward
        moveForward();
        break;
      case 'B': // Backward
        moveBackward();
        break;
      case 'L': // Turn Left
        turnLeft();
        break;
      case 'R': // Turn Right
        turnRight();
        break;
      case 'S': // Stop
        stopMotors();
        break;
      case '1': // Speed levels
        speed = 50;
        updateSpeed();
        break;
      case '2':
        speed = 80;
        updateSpeed();
        break;
      case '3':
        speed = 110;
        updateSpeed();
        break;
      case '4':
        speed = 140;
        updateSpeed();
        break;
      case '5':
        speed = 170;
        updateSpeed();
        break;
      case '6':
        speed = 200;
        updateSpeed();
        break;
      case '7':
        speed = 230;
        updateSpeed();
        break;
      case '8':
        speed = 255;
        updateSpeed();
        break;
    }
  }
}

// Motor control functions
void moveForward() {
  // Right motor forward
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  
  // Left motor forward
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
  
  updateSpeed();
  Serial.println("Moving Forward");
}

void moveBackward() {
  // Right motor backward
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);
  
  // Left motor backward
  digitalWrite(in3, LOW);
  digitalWrite(in4, HIGH);
  
  updateSpeed();
  Serial.println("Moving Backward");
}

void turnLeft() {
  // Right motor forward
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  
  // Left motor backward
  digitalWrite(in3, LOW);
  digitalWrite(in4, HIGH);
  
  analogWrite(enA, speed);
  analogWrite(enB, speed);
  Serial.println("Turning Left");
}

void turnRight() {
  // Right motor backward
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);
  
  // Left motor forward
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
  
  analogWrite(enA, speed);
  analogWrite(enB, speed);
  Serial.println("Turning Right");
}

void stopMotors() {
  // All motors stop
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);
  
  analogWrite(enA, 0);
  analogWrite(enB, 0);
  Serial.println("Stopped");
}

void updateSpeed() {
  analogWrite(enA, speed);
  analogWrite(enB, speed);
  Serial.print("Speed set to: ");
  Serial.println(speed);
}