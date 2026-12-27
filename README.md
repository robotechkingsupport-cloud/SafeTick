# SafeTick

A lightweight, non-blocking `millis()` task timer library for **Arduino Uno**, **ESP32-S3**, and other Arduino-compatible boards.

Eliminates freezing `delay()` calls using rollover-safe unsigned timing math, optional callbacks, dynamic intervals, and pause/resume controls.

## Features
- **Non-blocking:** Run multiple tasks at different speeds without freezing the microcontroller.
- **Rollover-safe:** Handles the 49-day `millis()` overflow safely.
- **Callbacks:** Use `every(callbackFunction)` for clean `loop()` code.
- **Runtime control:** Call `setInterval()`, `reset()`, `pause()`, and `resume()` anytime.

## Installation
Open **Arduino IDE** → **Library Manager**, search for **`SafeTick`**, and click **Install**.

## Quick Example
```cpp
#include <SafeTick.h>

SafeTick ledTimer(300);      // 300 ms
SafeTick serialTimer(1000);  // 1000 ms

bool ledState = false;

void setup() {
  Serial.begin(115200);
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  if (ledTimer.ready()) {
    ledState = !ledState;
    digitalWrite(LED_BUILTIN, ledState);
  }

  if (serialTimer.ready()) {
    Serial.println("Tick!");
  }
}
