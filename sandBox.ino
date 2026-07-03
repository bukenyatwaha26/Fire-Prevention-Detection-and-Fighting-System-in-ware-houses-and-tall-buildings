// fire and smoke detection code sketch
#include "gsm.h"
int flameValue, flameSensor = 6;
int redLed = 8;
int buzzer = 5; // pump testing
//int buzzer;
int waterPump = 12;
int smokeValue, smokePin = A0;


void setup() {
      gsmSetUp();
      pinMode(flameSensor, INPUT);
      pinMode(redLed, OUTPUT);
      pinMode(buzzer, OUTPUT);
      pinMode(waterPump, OUTPUT);

      Serial.begin(9600);
}

void loop() {
      gsmFunction();
      
      flameValue = digitalRead(flameSensor); // default value is 1/HIGH/true   
      /*
       minimum analog value with no gas detected is 48 and below
       maximum analog value with fumes detected is 110 and above     
      */
      smokeValue = analogRead(smokePin); // assign to smokeDetector
      Serial.println("\nSmoke values: " + (String)smokeValue + " | " + "IR value: " + (String)flameValue);
      delay(300);                 
           
      // Wait until a phone number has been stored to send the SMS by checking 
      // the phoneNumber variable size by default its empty hence less than 2 or 1 
      // characters by length 
      // The following below send an alert SMS notification
      if (!flameValue and smokeValue < 55 and phoneNumber.length() > 2){ // to detect one at a time not both
         alertAndFightFire();
         sendSMS(phoneNumber, "Fire Detected around the area");
      }
      
      if (smokeValue >= 55 and flameValue and phoneNumber.length() > 2){ // to detect one at a time not both
         digitalWrite(redLed, HIGH); 
         digitalWrite(buzzer, HIGH);
         delay(400);        
         sendSMS(phoneNumber, "Smoke Detected around the area");
      }
      else{
         digitalWrite(redLed, LOW);
         digitalWrite(buzzer, LOW);
         digitalWrite(waterPump, LOW);
      }
      
//      if (!flameValue and smokeValue >= 110 and phoneNumber.length() > 2){
//         sendSMS(phoneNumber, "Fire and Smoke Detected");
//      }   

}

void alertAndFightFire(){
     digitalWrite(redLed, HIGH); 
     digitalWrite(buzzer, HIGH); 
         
     digitalWrite(waterPump, HIGH);
     delay(400);
     digitalWrite(waterPump, LOW);
     delay(200);
}
