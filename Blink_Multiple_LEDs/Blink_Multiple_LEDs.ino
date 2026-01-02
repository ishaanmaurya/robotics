//Variables to hold Arduino UNO's Pin number
//Like B1 corresponds to pin 2. You can change.
//This example uses 10 LEDs. 
//Output voltage of Arduino UNO is 5V, so
//you need to have a right resistor (say around 330 Ohms).

const B1 2  
const B2 3 
const B3 4
const B4 5
const B5 6
const B6 7
const B7 8
const B8 9
const B9 10
const B10 11

void setup() {
  // setup code, it runs once:
  pinMode(B1, OUTPUT);
  pinMode(B2, OUTPUT);
  pinMode(B3, OUTPUT);
  pinMode(B4, OUTPUT);
  pinMode(B6, OUTPUT);
  pinMode(B7, OUTPUT);
  pinMode(B8, OUTPUT);
  pinMode(B9, OUTPUT);
  pinMode(B10, OUTPUT);
}

void loop() {
  // main code here, it runs repeatedly:
  digitalWrite(B1, HIGH);   
  delay(1000); //Time is milli seconds                      
  digitalWrite(B1, LOW);
  digitalWrite(B2, HIGH);    
  delay(1000);
  digitalWrite(B2, LOW);
  digitalWrite(B3, HIGH);
  delay(1000);
  digitalWrite(B3, LOW);
  digitalWrite(B4, HIGH);
  delay(1000);
  digitalWrite(B4, LOW);
  digitalWrite(B5, HIGH);
  delay(1000);
  digitalWrite(B5, LOW);
  digitalWrite(B6, HIGH);
  delay(1000);
  digitalWrite(B6, LOW);
  digitalWrite(B7, HIGH);
  delay(1000);
  digitalWrite(B7, LOW);
  digitalWrite(B8, HIGH);
  delay(1000);
  digitalWrite(B8, LOW);
  digitalWrite(B9, HIGH);
  delay(1000);
  digitalWrite(B9, LOW);
  digitalWrite(B10, HIGH);
  delay(1000);
  digitalWrite(B10, LOW);
  delay(1000);
 }
