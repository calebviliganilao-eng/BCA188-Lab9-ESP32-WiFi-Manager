#include <WiFi.h>
#include <WiFiManager.h>

const char* portalName = "BCA188-ESP32-XX";  // Replace XX with your assigned number.
const int bootButton = 0;
WiFiManager wifiManager;

void setup() {
  Serial.begin(115200);
  pinMode(bootButton, INPUT_PULLUP);
  WiFi.mode(WIFI_STA);

  wifiManager.setConfigPortalTimeout(180);
  wifiManager.setWebPortalClientCheck(false);
  if (!wifiManager.autoConnect(portalName)) {
    Serial.println("No Wi-Fi connection. Restarting...");
    delay(1000);
    ESP.restart();
  }

  Serial.print("Connected to: ");
  Serial.println(WiFi.SSID());
  Serial.print("IP address: ");
  Serial.println(WiFi.localIP());
}

void loop() {
  static unsigned long pressedAt = 0;

  if (digitalRead(bootButton) == HIGH) {
    pressedAt = 0;
    return;
  }

  if (pressedAt == 0) pressedAt = millis();
  if (millis() - pressedAt < 3000) return;

  wifiManager.resetSettings();
  Serial.println("Wi-Fi settings cleared. Release BOOT to restart.");
  while (digitalRead(bootButton) == LOW) delay(10);
  delay(50);
  ESP.restart();
}
