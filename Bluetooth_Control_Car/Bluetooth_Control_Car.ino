// Bluetooth Module HC-05
// Connect the HC-05 module and communicate using the serial monitor
// The HC-05 defaults to commination/data mode when first powered on.
// May look as below for info on HC-05 module
// https://components101.com/wireless/hc-05-bluetooth-module

// Connect the HC-05 TX to Arduino pin 2 RX.
// Connect the HC-05 RX to Arduino pin 3 TX through a voltage divider
// as the Module's RX support 3.3 v where as TX pin of Arduino can supply upto 5v.
// To protect the HC-05 module a voltage divider is recommended.

//Variable for storing Incoming_value
char incomingValue = 'S';

int in1 = 4;
int in2 = 5;
int in3 = 6;
int in4 = 7;
//int e1=A0;  //Enabled by default. No option in my module to change
//int e2=A1;  //Enabled by default. No option in my module to change

void setup() {
  // setup code, it runs once:
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
  pinMode(in3, OUTPUT);
  pinMode(in4, OUTPUT);
  Serial.begin(9600);
  Stop();
}

//For printing the values via serial connenction you can use Serial.println("<value to print>"), 
//however, for this, the Arduino should be connected to computer using serial port.

void loop() {
  if (Serial.available() > 0) {
    incomingValue = Serial.read();  
	Serial.println(incomingValue);
  }

  if (incomingValue == 'F') {
    forward();
  }
  if (incomingValue == 'B') {
    backward();
  }
  if (incomingValue == 'L') {
    left();
  }
  if (incomingValue == 'R') {
    right();
  }
  if (incomingValue == 'S') {
    Stop();
  }
}

void forward() {
  Serial.println("Forward");
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
}

void backward() {
  Serial.println("Backward");
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);
  digitalWrite(in3, LOW);
  digitalWrite(in4, HIGH);
}

void left() {
  Serial.println("Left");
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);
  digitalWrite(in4, HIGH);
}

void right() {
  Serial.println("Right");
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);
  digitalWrite(in3, HIGH);
  digitalWrite(in4, LOW);
}

void Stop() {
  Serial.println("Stop");
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
  digitalWrite(in3, LOW);
  digitalWrite(in4, LOW);
}
