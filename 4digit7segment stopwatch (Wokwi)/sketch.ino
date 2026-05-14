#include <SevSeg.h>

SevSeg sevseg;

// =====================================================
// PIN SETUP
// =====================================================

// A B C D E F G DP
byte segPins[] = {12, 8, 4, 6, 7, 11, 3, 5};

// D1 D2 D3 D4
byte digitPins[] = {13, 10, 9, 2};

const int startBtn = A0;
const int resetBtn = A1;

// =====================================================

bool running = false;

unsigned long previousMillis = 0;
unsigned long debounceStart = 0;
unsigned long debounceReset = 0;

const unsigned long interval = 100;
const unsigned long debounceDelay = 250;

int tenths = 0;

// =====================================================

void setup() {

  byte numDigits = 4;

  bool resistorsOnSegments = true;
  byte hardwareConfig = COMMON_ANODE;

  bool updateWithDelays = false;
  bool leadingZeros = false;
  bool disableDecPoint = false;

  sevseg.begin(
    hardwareConfig,
    numDigits,
    digitPins,
    segPins,
    resistorsOnSegments,
    updateWithDelays,
    leadingZeros,
    disableDecPoint
  );

  sevseg.setBrightness(90);

  pinMode(startBtn, INPUT_PULLUP);
  pinMode(resetBtn, INPUT_PULLUP);
}

// =====================================================

void loop() {

  unsigned long currentMillis = millis();

  // -----------------------------------------
  // START / STOP
  // -----------------------------------------
  if (digitalRead(startBtn) == LOW &&
      currentMillis - debounceStart > debounceDelay) {

    running = !running;
    debounceStart = currentMillis;
  }

  // -----------------------------------------
  // RESET
  // -----------------------------------------
  if (digitalRead(resetBtn) == LOW &&
      currentMillis - debounceReset > debounceDelay) {

    tenths = 0;
    running = false;
    debounceReset = currentMillis;
  }

  // -----------------------------------------
  // TIMER
  // -----------------------------------------
  if (running &&
      currentMillis - previousMillis >= interval) {

    previousMillis = currentMillis;

    tenths++;

    if (tenths > 9999) {
      tenths = 0;
    }
  }

  // -----------------------------------------
  // DISPLAY
  // -----------------------------------------

  // Show with 1 decimal place
  // Example:
  // 123 -> 12.3

  sevseg.setNumber(tenths, 1);

  sevseg.refreshDisplay();
}