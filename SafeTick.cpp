#include "SafeTick.h"

SafeTick::SafeTick(unsigned long intervalMs) {
  _interval = intervalMs;
  _lastTick = millis();
  _paused = false;
}

bool SafeTick::ready() {
  if (_paused) {
    return false;
  }
  unsigned long now = millis();
  // Unsigned subtraction automatically stays safe across the 49-day millis() rollover
  if (now - _lastTick >= _interval) {
    _lastTick = now;
    return true;
  }
  return false;
}

void SafeTick::every(void (*callback)()) {
  if (ready() && callback != nullptr) {
    callback();
  }
}

void SafeTick::setInterval(unsigned long intervalMs) {
  _interval = intervalMs;
}

void SafeTick::reset() {
  _lastTick = millis();
}

void SafeTick::pause() {
  _paused = true;
}

void SafeTick::resume() {
  _paused = false;
  _lastTick = millis();
}
