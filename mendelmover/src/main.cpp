#include <Arduino.h>



// LED on Pin 13 (Built-in LED)
const int ledPin = 13;

constexpr int numRows = 4;
constexpr int numCols = 3;

//
const int rows[numRows] = { 3, 8, 7, 5};
const int cols[numCols] = { 4, 2, 6};

// Track the currently pressed key
int lastRow = -1;
int lastCol = -1;


void setup() {
  Serial.begin(115200);
  delay(1000);

 
  // Set LED pin as output
  pinMode(ledPin, OUTPUT);

  for (int i=0;i<numRows;i++) {
    pinMode( rows[i], OUTPUT);
  }
  for (int i=0;i<numCols;i++) {
    pinMode( cols[i], INPUT_PULLUP);
  }
  for (int i=0;i<numRows;i++) {
    digitalWrite( rows[i], HIGH);
  }
 
  Serial.println("G91");
}

int speed = 300;

void printGCode(int row, int col) {
  char axis[5];
  char distance[5];
  bool send = false;

  // Determine axis: col 0 = X, col 1 = Y, col 2 = Z
  switch (row*10+col) {
    case 1:
      strcpy(axis, "Y");
      strcpy(distance, "2");
      send = true;
      break;

    case 21:
      strcpy(axis, "Y");
      strcpy(distance, "-2");
      send = true;
      break;
    case 10:
      strcpy(axis, "X");
      strcpy(distance, "-2");
      send = true;
      break;
    case 12:
      strcpy(axis, "X");
      strcpy(distance, "2");
      send = true;
      break;
    case 2:
      strcpy(axis, "Z");
      strcpy(distance, "0.1");
      send = true;
      break;
    case 22:
      strcpy(axis, "Z");
      strcpy(distance, "-0.1");
      send = true;
      break;
    case 30:
      speed -= 50;
      if (speed < 50) speed = 50;
      send = false;
      break;
    case 32:
      speed += 50;
      if (speed > 1000) speed = 1000;
      send = false;
      break;
  }
  char buf[30];

  if (send) {
    snprintf(buf, sizeof(buf), "G1%s%sF%d", axis, distance, speed);
    Serial.println(buf);
  }
}

void loop() {
  int foundRow = -1;
  int foundCol = -1;
 
  // Scan the keypad matrix
  for (int i=0;i<numRows;i++) {
    digitalWrite( rows[i], LOW);
    delay(5);
    for (int j=0;j<numCols;j++) {
      if (LOW == digitalRead( cols[j]))
      {
        foundRow = i;
        foundCol = j;
      }
    }
    digitalWrite( rows[i], HIGH);
    delay(1);
  }
 
  // If a key is currently pressed
  if ((foundRow != -1) && (foundCol != -1)) {
    // If it's a new key press
    if ((foundRow != lastRow) || (foundCol != lastCol)) {
      lastRow = foundRow;
      lastCol = foundCol;
      digitalWrite(ledPin, HIGH);
    }
   
    // Print G-code continuously while key is pressed
    printGCode(foundRow, foundCol);
    delay(400);
  }
  else {
    // Key was released
    if ((lastRow != -1) && (lastCol != -1)) {
      lastRow = -1;
      lastCol = -1;
    }
    digitalWrite(ledPin, LOW);
  }

}