#include <Servo.h>
Servo myServo;
const int microphone = A0;
int Microval;
int microthreshold = 200;


// rockin around the christmas tree song
const int G3 = 196;
const int Ab3 = 208;
const int Bb3 = 233;
const int C4 = 262;
const int Db4 = 277;
const int Eb4 = 311;
const int E4 = 330;
const int F4 = 349;
const int G4 = 392;
const int Ab4 = 415;
const int Bb4 = 466;
const int R = 0;

int buzzerPin = 10;
int numNotes = 253;
int endingNumNotes1 = 12;
int endingNumNotes2 = 23;

int repeatedMelody[] = {
  Eb4, R, Eb4, R, Eb4, R, F4, R, F4, R,    
  Eb4, R, Eb4, R, F4, F4, R, Eb4, R, Eb4, R,
  G4, R, F4, R, Db4, R, Bb3, R, G3, G3, R, R, R, R,

  F4, R, F4, R, F4, R, G4, R, G4, R,
  F4, R, F4, R, G4, G4, R, F4, R, F4, R,
  Eb4, R, E4, R, F4, R, Db4, R, C4, R, R, R,

  Eb4, R, Eb4, R, Eb4, R, F4, R, F4, R,         
  Eb4, R, Eb4, R, F4, F4, R, Eb4, R, Eb4, R, 
  G4, R, F4, R, Db4, R, Bb3, R, G3, G3, R, R, R, R,

  F4, R, F4, R, F4, R, G4, R, G4, R,
  F4, R, F4, R, G4, G4, R, F4, R, F4, R,
  Eb4, R, E4, R, F4, R, G3, R, Ab3, R, R, R,    

  F4, R, E4, R, F4, R, E4, R,
  F4, R, Ab3, R, Db4, R, F4, R,
  G4, R, Eb4, R, C4, R, Eb4, R, G4, R, R, R,

  Ab4, R, G4, R, Ab4, R, G4, R,
  Ab4, R, F4, R, G4, R, Ab4, R,
  Bb4, R, R, Ab4, R, G4, R, F4, R,
  Eb4, R, F4, R, G4, R, Eb4, R,

  Eb4, R, Eb4, R, Eb4, R, F4, R, F4, R,         
  Eb4, R, Eb4, R, F4, F4, R, Eb4, R, Eb4, R,
  G4, R, F4, R, Db4, R, Bb3, R, G3, G3, R, R, R, R,

  F4, R, F4, R, F4, R, G4, R, G4, R,
  F4, R, F4, R, G4, G4, R, F4, R, F4, R,
};
int endingMelody1[] = {
  Eb4, R, E4, R, F4, R, G3, R, Ab3, Ab3, R, R,        //ending 1
};
int endingMelody2[] = {
  Eb4, R, R, E4, R, R, F4, R, R, G4, R, R, Bb4, Ab4, Ab4, Ab4, Ab4, Ab4, R, R, R, R, R,      //ending 2
};
int repeatedNoteDurations[] = {
  6, 19.2, 12, 38.4, 4, 12.8, 4, 12.8, 4, 12.8,      
  4, 12.8, 6, 19.2, 12, 4, 9.6, 6, 19.2, 12, 38.4,   
  4, 12.8, 4, 12.8, 4, 12.8, 6, 19.2, 12, 2, 38.4, 2, 16, 4,    
  
  6, 19.2, 12, 38.4, 4, 12.8, 4, 12.8, 4, 12.8,     
  4, 12.8, 6, 19.2, 12, 4, 9.6, 6, 19.2, 12, 38.4,
  4, 12.8, 4, 12.8, 4, 12.8, 4, 12.8, 2, 2, 16, 4,

  6, 19.2, 12, 38.4, 4, 12.8, 4, 12.8, 4, 12.8,      
  4, 12.8, 6, 19.2, 12, 4, 9.6, 6, 19.2, 12, 38.4,  
  4, 12.8, 4, 12.8, 4, 12.8, 6, 19.2, 12, 2, 38.4, 2, 16, 4,                            
  
  6, 19.2, 12, 38.4, 4, 12.8, 4, 12.8, 4, 12.8,     
  4, 12.8, 6, 19.2, 12, 4, 9.6, 6, 19.2, 12, 38.4, 
  4, 12.8, 4, 12.8, 4, 12.8, 4, 12.8, 2, 2, 16, 4,   
                                                                              
  4, 12.8, 4, 12.8, 4, 12.8, 4, 12.8,             
  4, 12.8, 4, 12.8, 4, 12.8, 4, 12.8,           
  4, 12.8, 4, 12.8, 4, 12.8, 4, 12.8, 2, 2, 16, 4,   

  4, 12.8, 4, 12.8, 4, 12.8, 4, 12.8,             
  4, 12.8, 4, 12.8, 4, 12.8, 4, 12.8,
  6, 19.2, 4, 12, 38.4, 4, 12.8, 4, 12.8,
  4, 12.8, 4, 12.8, 4, 12.8, 4, 12.8,

  6, 19.2, 12, 38.4, 4, 12.8, 4, 12.8, 4, 12.8,       
  4, 12.8, 6, 19.2, 12, 4, 9.6, 6, 19.2, 12, 38.4,   
  4, 12.8, 4, 12.8, 4, 12.8, 6, 19.2, 12, 2, 38.4, 2, 16, 4,                         
  
  6, 19.2, 12, 38.4, 4, 12.8, 4, 12.8, 4, 12.8,    
  4, 12.8, 6, 19.2, 12, 4, 9.6, 6, 19.2, 12, 38.4,  
};
// note durations: 4 = quarter note, 16 = eighth note, etc.:
int endingNoteDurations1[] = {
  4, 12.8, 4, 12.8, 4, 12.8, 4, 12.8, 2, 4, 4, 16,     //Ending 1
};
int endingNoteDurations2[] = {
  4, 4, 6.4, 4, 4, 6.4,             //5.25
  4, 4, 6.4, 4, 4, 6.4,               //5.25
  12, 6, 2, 4, 2, 4, 3.2, 3.2, 4, 1, 1,    //Ending 2                //
};

const int parentsRoom = 2;
const int bathroom = 3;
const int diningRoom = 4;
const int frontDoor = 5;
const int livingRoom = 6;
const int hall = 7;
const int buzzroom = 8;

// NEW state variable
bool songPlaying = false;

void setup() {

  myServo.attach(9);
  pinMode(parentsRoom, OUTPUT);
  pinMode(bathroom, OUTPUT);
  pinMode(diningRoom, OUTPUT);
  pinMode(frontDoor, OUTPUT);
  pinMode(livingRoom, OUTPUT);
  pinMode(hall, OUTPUT);
  pinMode(buzzroom, OUTPUT);
}

void loop() {
 
Microval = analogRead(microphone);

// lighst off and servo
  digitalWrite(parentsRoom, LOW);
  digitalWrite(bathroom, LOW);
  digitalWrite(diningRoom, LOW);
  digitalWrite(frontDoor, LOW);
  digitalWrite(livingRoom, LOW);
  digitalWrite(hall, LOW);
  digitalWrite(buzzroom, LOW);
  myServo.write(90);



if (!songPlaying && Microval  microthreshold) {

 songPlaying = true; // lock so it only plays once per clap
 
 // leds turn on and servo
 digitalWrite(parentsRoom, HIGH);
 digitalWrite(bathroom, HIGH);
 digitalWrite(diningRoom, HIGH);
 digitalWrite(frontDoor, HIGH);
 digitalWrite(livingRoom, HIGH);
 digitalWrite(hall, HIGH);
 digitalWrite(buzzroom, HIGH);
 myServo.write(180);

 // music plays 
 for (int thisNote = 0; thisNote < numNotes; thisNote++) {

    int noteDuration1 = 1297 / repeatedNoteDurations[thisNote];
    tone(buzzerPin, repeatedMelody[thisNote], noteDuration1);
    delay(noteDuration1);
    noTone(buzzerPin);
  }
  for (int thisNote1 = 0; thisNote1 < endingNumNotes1; thisNote1++) {
    int endingNoteDuration1 = 1297 / endingNoteDurations1[thisNote1];
    tone(buzzerPin, endingMelody1[thisNote1], endingNoteDuration1);
    delay(endingNoteDuration1);
    noTone(buzzerPin);
  }
  for (int thisNote = 0; thisNote < numNotes; thisNote++) {

    int noteDuration1 = 1297 / repeatedNoteDurations[thisNote];
    tone(buzzerPin, repeatedMelody[thisNote], noteDuration1);
    delay(noteDuration1);
    noTone(buzzerPin);
  }
  for (int thisNote2 = 0; thisNote2 < endingNumNotes2; thisNote2++) {
    int endingNoteDuration2 = 1297 / endingNoteDurations2[thisNote2];
    tone(buzzerPin, endingMelody2[thisNote2], endingNoteDuration2);
    delay(endingNoteDuration2);
    noTone(buzzerPin);
  }
  // erverything turns off
  digitalWrite(parentsRoom, LOW);
  digitalWrite(bathroom, LOW);
  digitalWrite(diningRoom, LOW);
  digitalWrite(frontDoor, LOW);
  digitalWrite(livingRoom, LOW);
  digitalWrite(hall, LOW);
  digitalWrite(buzzroom, LOW);
  myServo.write(90);
} 
// reset the trigger when mic is quiet again
  if (Microval >= microthreshold) {
    songPlaying = false;
  }
}
