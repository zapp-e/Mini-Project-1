/* Echegoyen-Joshua-MP01.ino
 * Description: This program receives a delay value through the Serial Monitor. The delay value controls how long the LEDs stay on or off. 
 The program first blinks all LEDs on and off at the same time then runs a custom blinking pattern.
 * Author: Joshua Echegoyen
 * Last revised: 9/14/2026
 *
 *  Sammy Huynh helped with the circuitry and gave me some hints of what to add to the code.
 */



const int redLED = 27; // pin 27 goes to the LED on the breadboard
const int yelLED = 26; // pin 26 goes to the LED on the breadboard
const int greLED = 25; // pin 25 goes to the LED on the breadboard
const int bluLED = 33;		 // pin 33 goes to the LED on the breadboard
int delayTime = 1000;			// a variable to store the delay

/* Sets up the LEDs as an output, 
  launches the Serial Monitor, 
  and asks the user for the delay value. */
void setup() {
	pinMode(redLED, OUTPUT);		// make pin 27 an output
	pinMode(yelLED, OUTPUT);    // make pin 26 an output
	pinMode(greLED, OUTPUT);    // make pin 25 an output
	pinMode(bluLED, OUTPUT);    // make pin 33 an output

	Serial.begin(57600);			// start the serial monitor
	delay(delayTime);			// give serial monitor time to start-up
	Serial.println("Starting the system…");
	Serial.println("How much delay do you want?");
}


/*  Takes the value that the user put and updates the delay time.
    Blinks all LEDs together then runs the custom pattern. Loops the code  */
void loop() {  
	if (Serial.available() > 1) {		// check if the serial monitor is available
	   delayTime = Serial.parseInt();		// set delayTime based on the user input
	   Serial.println(delayTime);		// returns delay value
	}
	
	/*
	Blinks all LEDs together
	*/
	digitalWrite(redLED, HIGH); 
	digitalWrite(yelLED,HIGH);
	digitalWrite(greLED,HIGH);
	digitalWrite(bluLED,HIGH);

	delay(delayTime);

	digitalWrite(redLED, LOW); 
	digitalWrite(yelLED,LOW);
	digitalWrite(greLED,LOW);
	digitalWrite(bluLED,LOW);

	delay(delayTime);
	 
	// Runs Custom LED pattern
	digitalWrite(redLED, HIGH); 
	delay(delayTime); 
	digitalWrite(redLED, LOW); 
	delay(delayTime);

	digitalWrite(yelLED, HIGH); 
	delay(delayTime); 
	digitalWrite(yelLED, LOW); 
	delay(delayTime);

	digitalWrite(greLED, HIGH); 
	delay(delayTime); 
	digitalWrite(greLED, LOW); 
	delay(delayTime);

	digitalWrite(bluLED, HIGH); 
	delay(delayTime); 
	digitalWrite(bluLED, LOW); 
	delay(delayTime); 
}