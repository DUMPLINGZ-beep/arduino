#include <Servo.h>  // add servo library
// define variables for pins

const int potpow = A0; // Power to Potentiometer
const int switch_pin = 2; 
// const int buzzer = 12;
const int LED = 4;
// Replaces NAME with PIN
#define POTENTIOMETER_PIN A0

Servo myservo;  // create servo object to control a servo
int potpin = A0; // analog pin used to connect the potentiometer in case #define doesnt work
int val;    // variable to read the value from the analog pin
float val_adj;

// variable for switch state
int switch_state = LOW;

void setup() {
  Serial.begin(9600); // Serial Monitor
  
  // Declare sensors as INPUT or OUTPUT
  pinMode(potpow,INPUT); //  Potentiometer is an input for servo action but named as output to start operation
  // set switch pin as Input
  
  pinMode(switch_pin,INPUT);
  myservo.attach(3);  // attaches the servo on pin 9 to the servo object
  pinMode(LED, OUTPUT);
  // LED OFF
  digitalWrite(LED, LOW);
}


void loop() {
  // Print Potentiometer Resistance
  
  Serial.print(analogRead(potpin));  // Potentiometer reading
  Serial.print("\t"); // TAB
  Serial.print(val_adj); // Servo Reading
  Serial.print("\n"); // NEW LINE
  switch_state = digitalRead(switch_pin);
  val = analogRead(potpin);
    if(switch_state == HIGH){       // HIGH = ON
      
      digitalWrite(potpow,HIGH);
      delay(200);
      
       // CODE FOR SERVO
      val_adj = ((float)val/1023.0) * 180.0; // Converts potentiometer reading to servo angle
      myservo.write(val_adj);                  // sets the servo position according to the scaled value
      delay(15);                          // waits for the servo to get there
        
        } else{
      digitalWrite(potpow,LOW);
      // Blink button
      for(int i = 0; i<1; i++){
          digitalWrite(LED,HIGH);
        }
          digitalWrite(LED,LOW);
    }
 }

  



  
