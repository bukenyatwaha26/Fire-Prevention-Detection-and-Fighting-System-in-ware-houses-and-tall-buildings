ject//// fire and smoke detection code sketch
//int flameValue, flameSensor = 6;
//int smokeValue, smokeDetector = A0;
//int redLed = 8;
//int buzzer = 5;
//
//int pump = 9;
//
//void setup() {
//      pinMode(flameSensor, INPUT);
//      pinMode(smokeDetector, INPUT);
//      pinMode(redLed, OUTPUT);
//      pinMode(buzzer, OUTPUT);
//      pinMode(pump, OUTPUT);
//
//      Serial.begin(9600);
//}
//
//void loop() {
//      flameValue = digitalRead(flameSensor); // default value is 1/HIGH/true   
//      Serial.println(flameValue); 
//      delay(200);
////      smokeValue = analogRead(A0); // assign to smokeDetector
////      Serial.println(smokeValue); // minimum analog value with no gas detected is 48 and below
////      delay(300);                 // maximum analog value with fumes detected is 110 and above 
////           
////      if (!flameValue or smokeValue > 80){
////         digitalWrite(redLed, HIGH); 
////         smokeAlarmBeep();
////         digitalWrite(pump, HIGH);
////         delay(300);
////         digitalWrite(pump, LOW);
////         delay(100);
////         // add GSM to send SMS notification
////      }
////      else{
////         digitalWrite(redLed, LOW);
////         noTone(buzzer);   
////      }
//}
//
//// Function for one cycle of 3 beeps
//void smokeAlarmBeep() {
//// Smoke/Fire Alarm Pattern: 3 beeps + long pause
//    for (int i = 0; i < 3; i++) {
////    tone(pin, frequency, duration)
//      tone(buzzer, 5000, 500);   // High piercing tone ~500ms
//      delay(600);                // Short gap between beeps (~100ms silence)
//    }
//}
