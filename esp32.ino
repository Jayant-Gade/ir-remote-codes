
#include <Arduino.h>
#include <IRremoteESP8266.h>
#include <IRrecv.h>
#include <IRutils.h>

const uint16_t kRecvPin = 4;            // IR Receiver 'S' (Signal) pin connected to GPIO 4
const uint16_t kCaptureBufferSize = 1024;
const uint8_t kTimeout = 50;            // Milliseconds of silence to end message

IRrecv irrecv(kRecvPin, kCaptureBufferSize, kTimeout, true);
decode_results results;

void setup() {
  Serial.begin(115200);
  irrecv.enableIRIn(); // Start the receiver
  Serial.println("Ready on GPIO 4! Point your speaker remote at the IR receiver and press a button.");
}

void loop() {
  if (irrecv.decode(&results)) {
    Serial.println("\n--- NEW SIGNAL CAPTURED ---");
    
    // Print protocol info if recognized (e.g., NEC, Sony, UNKNOWN)
    Serial.print(resultToHumanReadableBasic(&results));
    
    // Print RAW array formatted specifically for irplus XML
    Serial.print("irplus RAW code: ");
    uint16_t* rawData = resultToRawArray(&results);
    uint16_t rawLen = getCorrectedRawLength(&results);
    
    for (uint16_t i = 0; i < rawLen; i++) {
      Serial.print(rawData[i]);
      if (i < rawLen - 1) Serial.print(" ");
    }
    Serial.println("\n---------------------------");
    
    delete[] rawData;
    irrecv.resume(); // Prepare for the next signal
  }
}