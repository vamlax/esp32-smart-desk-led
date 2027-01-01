#include <SinricPro.h>
#include <SinricProSwitch.h>
#include <WiFi.h>
#include "secrets.h"
bool onToggle(const String &d, bool &on) { digitalWrite(26, on ? LOW : HIGH); return true; }
void setup() { Serial.begin(115200); pinMode(26, OUTPUT); digitalWrite(26, HIGH); WiFi.begin(WIFI_SSID, WIFI_PASS); while (WiFi.status() != WL_CONNECTED) delay(250); SinricPro[SWITCH_ID].onPowerState(onToggle); SinricPro.begin(APP_KEY, APP_SECRET); } void loop() { SinricPro.handle(); }
