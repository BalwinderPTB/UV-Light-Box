#include <SPI.h>
const int RCK = 10;    //D10 for register clock
bool comm = false;    // has the PC sent the handshake message?
byte SRdata[100][12];
byte tempBuf[12];      // temp for receiving one packet
int  recvCount = 0;           // number of packets received in the current transfer
bool newDataReady = false;    // becomes true when a full new set arrived

void setup() {
  Serial.begin(115200); //same as UI
  SPI.begin();  //intializing SPI
  SPI.beginTransaction(SPISettings(1000000, MSBFIRST, SPI_MODE0));
  pinMode(RCK, OUTPUT);
  digitalWrite(10, HIGH);
}

void loop() {

  // ------------------- Handshake section -------------------
  if (!comm && Serial.available()) {             // only if not yet connected
    String in = Serial.readStringUntil('\n');    // read until newline
    in.trim();                                   // remove CR/LF/spaces
    if (in == "UI_on") {                         // expected message
      Serial.println("SRon");                    // reply to PC
      comm = true;                               // handshake complete
    }
  }
  // info PC to arduino
  if (comm) {
    while (Serial.available() >= 12 && recvCount < 100) {
      Serial.readBytes(tempBuf, 12);
      memcpy(SRdata[recvCount], tempBuf, 12);
      Serial.println("OK"); // ACckowledgement      
      recvCount++;
      if (recvCount == 100) {     // one complete set has arrived
        newDataReady = true;
        recvCount = 0;
    }
  }
}
// 2. Push the current dataset to the shift-registers
  //-------------------------
  for (int p = 0; p < 100; p++) {
    // example for 12 daisy-chained 8-bit shift-registers
    digitalWrite(10, LOW);              // latch low
    for (int b = 0; b < 12; b++) {
      SPI.transfer(SRdata[p][b]);
    }
    digitalWrite(10, HIGH);             // latch high to output
  }
}