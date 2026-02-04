//  Blynk Credentials
#define BLYNK_TEMPLATE_ID "HomeAutomation"
#define BLYNK_TEMPLATE_NAME "IOT Home Automtion"
#define BLYNK_AUTH_TOKEN "F922WedXuX558rEfkc9Hx73vVTWgh8Gh"

#include <WiFi.h>
#include <WiFiClient.h>
#include <BlynkSimpleEsp32.h>


#define BLYNK_PRINT Serial

// 🔹 WiFi Credentials
char ssid[] = "OPPO A16";
char pass[] = "abcdefgh";

// 🔹 Relay Pin
#define RELAY_PIN 27

void setup()
{
  Serial.begin(115200);

  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, HIGH); // Relay OFF (LOW-level relay)

  // Connect to Blynk
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);

  Serial.println("Blynk Connected");
}

// 🔹 Button Widget (V0)
BLYNK_WRITE(V0)
{
  int value = param.asInt(); // 1 or 0

  if (value == 1)
  {
    digitalWrite(RELAY_PIN, LOW); // Bulb ON
    Serial.println("Bulb ON");
  }
  else
  {
    digitalWrite(RELAY_PIN, HIGH); // Bulb OFF
    Serial.println("Bulb OFF");
  }
}

void loop()
{
  Blynk.run();
}


