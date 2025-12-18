#include "Acelerometro.h"

Acelerometro::Acelerometro(Adafruit_MPU6050* ptr) {
  sensor = ptr;
}

bool Acelerometro::iniciar() {
  if (!sensor->begin()) return false;

  sensor->setAccelerometerRange(MPU6050_RANGE_2_G);
  sensor->setGyroRange(MPU6050_RANGE_250_DEG);
  sensor->setFilterBandwidth(MPU6050_BAND_21_HZ);
  return true;
}

void Acelerometro::ler() {
  sensors_event_t a, g, t;
  sensor->getEvent(&a, &g, &t);
  x = a.acceleration.x;
  y = a.acceleration.y;
  z = a.acceleration.z;
}

float Acelerometro::getX() { return x; }
float Acelerometro::getY() { return y; }
float Acelerometro::getZ() { return z; }