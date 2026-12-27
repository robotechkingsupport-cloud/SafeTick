#ifndef SAFE_TICK_H
#define SAFE_TICK_H

#include <Arduino.h>

class SafeTick {
  public:
    // Create a timer that runs every `intervalMs` milliseconds
    SafeTick(unsigned long intervalMs);

    // Returns true once every interval without blocking the chip
    bool ready();

    // Run a function automatically every interval
    void every(void (*callback)());

    // Change the interval on the fly
    void setInterval(unsigned long intervalMs);

    // Reset the timer back to zero
    void reset();

    // Pause or resume the timer
    void pause();
    void resume();

  private:
    unsigned long _interval;
    unsigned long _lastTick;
    bool _paused;
};

#endif
