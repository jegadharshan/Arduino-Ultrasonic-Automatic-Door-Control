#include "Servo.h"

#define TRIG 8
#define ECHO 9

Servo motor;

void setup() {
  // put your setup code here, to run once:
  pinMode(TRIG,OUTPUT);
  pinMode(ECHO,INPUT);
  motor.attach(6);  
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(TRIG,LOW);
  delay(1);
  digitalWrite(TRIG,HIGH);
  delay(1);
  digitalWrite(TRIG,LOW);
  int  time = pulseIn(ECHO,HIGH);
  float distance = time * 0.034 / 2;
  if (distance <= 20){
    motor.write(90);
    delay(5000);
  }
  else{
    motor.write(0);
  }
  delay(2000);
}
