#include <WiFi.h>
#include "time.h"

// GPIO pin for bell
#define BELL_PIN 18

// WiFi credentials
const char* ssid     = "YOUR_SSID";
const char* password = "YOUR_PASSWORD";

// NTP Server and timezone
const char* ntpServer = "pool.ntp.org";
const long gmtOffset_sec = 19800;      // IST (GMT+5:30) - change for your timezone
const int daylightOffset_sec = 0;

// Store last ring time to prevent multiple rings
unsigned long lastRingTime = 0;

void setup() {
  Serial.begin(115200);
  delay(100);
  
  pinMode(BELL_PIN, OUTPUT);
  digitalWrite(BELL_PIN, LOW);
  
  Serial.println("\n\nESP32 Bell Scheduler Starting...");
  
  // Connect to WiFi
  connectToWiFi();
  
  // Configure time with NTP
  configTime(gmtOffset_sec, daylightOffset_sec, ntpServer);
  
  Serial.println("Waiting for NTP time sync...");
  time_t now = time(nullptr);
  while (now < 24 * 3600) {
    delay(500);
    Serial.print(".");
    now = time(nullptr);
  }
  Serial.println("\n✓ Time synchronized!");
  printCurrentTime();
}

void loop() {
  // Get current time
  time_t now = time(nullptr);
  struct tm timeinfo = *localtime(&now);
  
  int hour = timeinfo.tm_hour;
  int minute = timeinfo.tm_min;
  int second = timeinfo.tm_sec;
  
  // Check for scheduled bell times
  if ((hour == 9 && minute == 30 && second == 0) ||
      (hour == 13 && minute == 30 && second == 0) ||
      (hour == 17 && minute == 0 && second == 0)) {
    
    // Prevent multiple rings within the same minute
    if (millis() - lastRingTime > 60000) {
      ringBell();
      lastRingTime = millis();
    }
  }
  
  // Optional: Print time every 10 seconds
  static unsigned long lastPrint = 0;
  if (millis() - lastPrint > 10000) {
    printCurrentTime();
    lastPrint = millis();
  }
  
  delay(1000);
}

void ringBell() {
  Serial.println("🔔 BELL RINGING!");
  
  // Ring for 2 seconds with pulsing effect
  for (int i = 0; i < 20; i++) {
    digitalWrite(BELL_PIN, HIGH);
    delay(100);
    digitalWrite(BELL_PIN, LOW);
    delay(100);
  }
  
  digitalWrite(BELL_PIN, LOW);
}

void connectToWiFi() {
  Serial.print("Connecting to WiFi: ");
  Serial.println(ssid);
  
  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid, password);
  
  int attempts = 0;
  while (WiFi.status() != WL_CONNECTED && attempts < 30) {
    delay(500);
    Serial.print(".");
    attempts++;
  }
  
  if (WiFi.status() == WL_CONNECTED) {
    Serial.println("\n✓ WiFi Connected!");
    Serial.print("IP address: ");
    Serial.println(WiFi.localIP());
  } else {
    Serial.println("\n✗ WiFi Connection Failed!");
  }
}

void printCurrentTime() {
  time_t now = time(nullptr);
  struct tm timeinfo = *localtime(&now);
  
  Serial.print("Current Time: ");
  Serial.println(asctime(&timeinfo));
}