#include <SafeTick.h>

SafeTick fastLed(300);      // Blinks LED every 300 ms
SafeTick telemetry(1000);   // Prints telemetry every 1 second
SafeTick heartbeat(2500);   // Runs callback every 2.5 seconds

bool ledState = false;
int packetCount = 0;

void sendHeartbeat() {
  Serial.println("[HEARTBEAT] System healthy - zero blocking delays!");
}

void setup() {
  Serial.begin(115200);
  pinMode(LED_BUILTIN, OUTPUT);
  Serial.println("=== SafeTick Library Test Started ===");
}

void loop() {
  if (fastLed.ready()) {
    ledState = !ledState;
    digitalWrite(LED_BUILTIN, ledState);
  }

  if (telemetry.ready()) {
    packetCount++;
    Serial.print("[TELEMETRY] Packet #");
    Serial.println(packetCount);
  }

  heartbeat.every(sendHeartbeat);
}
