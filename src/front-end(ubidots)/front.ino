#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <WiFi.h>
#include "UbidotsEsp32Mqtt.h"
#include "FS.h"
#include "SD.h"
#include "SPI.h"

// -------------------------
// Ubidots
// -------------------------
const char *UBIDOTS_TOKEN = "BBUS-RV4Khr5C0s2Ml6L6KpbzqqEumISGb2";
#define DEVICE_LABEL "espg5"
#define VARIABLE_LABEL1 "Piezo"
#define VARIABLE_LABEL2 "Acelerometro"


Ubidots ubidots(UBIDOTS_TOKEN);