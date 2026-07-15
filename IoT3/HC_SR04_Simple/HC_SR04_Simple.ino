#include <HCSR04.h>

byte triggerPin = 7;
byte echoPin = 6;

int G_LED = 8;
int Y_LED = 9;
int R_LED = 10;


void setup () {
  pinMode(G_LED,OUTPUT);
  pinMode(Y_LED,OUTPUT);
  pinMode(R_LED,OUTPUT);
  Serial.begin(9600);
  HCSR04.begin(triggerPin, echoPin);
}

void loop () {
  double* distances = HCSR04.measureDistanceCm();
  
  Serial.print("1: ");
  Serial.print(distances[0]);
  Serial.println(" cm");
  
  if(distances[0] >= 10 and distances[0] <= 30){
    digitalWrite(G_LED,HIGH);
    digitalWrite(Y_LED,LOW);
    digitalWrite(R_LED,LOW);
  }else if(distances[0] > 30 and distances[0] <= 50){
    digitalWrite(G_LED,LOW);
    digitalWrite(Y_LED,HIGH);
    digitalWrite(R_LED,LOW);
  }else if(distances[0] > 50){
    digitalWrite(G_LED,LOW);
    digitalWrite(Y_LED,LOW);
    digitalWrite(R_LED,HIGH);
  }
  delay(250);
}