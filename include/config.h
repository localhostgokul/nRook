#ifndef CONFIG_H
#define CONFIG_H

#include "Adafruit_GFX.h"
#include "Adafruit_SSD1306.h"
#include "DNSServer.h"
#include "EEPROM.h"
#include "ezButton.h"
#include "NimBLEDevice.h"
#include "RF24.h"
#include "Update.h"
#include "WebServer.h"
#include "WiFi.h"
#include "esp_wifi.h"

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64
#define OLED_RESET -1
#define EEPROM_SIZE 512

#define default_ssid "nRook"
#define default_password "kn0ckoUT4ll"

inline int menuNumber;
inline int displaySetting;
inline int logo;
inline int accessPoint;
inline int buttons;
inline int SeparateOrTogether;

inline int bluetoothJamMethod;
inline int droneJamMethod;
inline int wifiJamMethod;
inline int miscJamMethod;
inline int nrfPa;

inline byte       bluetoothChannels[] = {32, 34, 46, 48, 50, 52, 0, 1, 2, 4, 6, 8, 22, 24, 26, 28, 30, 74, 76, 78, 80};
inline byte       bleChannels[]       = {2, 26, 80};
inline const char jamText[]           = "xxxxxxxxxxxxxxxx";

inline String BLE_MAC[100];
inline int    BLE_RSSI[100];
inline String BLE_Name[100];
inline String BLE_ManufacturerData[100];
inline String BLE_Payload[100];

inline int   nrf24Count;
inline int   cePins[30];
inline int   csnPins[30];
inline RF24 *radios[30];

inline String APsArray[14];
inline int    WiFiScanChannels[14];
inline int    NumberChannels;

inline int  channel1 = 0;
inline int  channel2 = 0;
inline int  flag     = 0;
inline bool fspi     = true;

inline SPIClass        *hp = nullptr;
inline ezButton          btnOK(2);
inline ezButton          btnNext(3);
inline ezButton          btnPrevious(1);
inline WebServer        server(80);
inline DNSServer        dnsServer;
inline Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

#endif // CONFIG_H