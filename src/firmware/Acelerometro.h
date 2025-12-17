#ifndef ACELEROMETRO_H
#define ACELEROMETRO_H

#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>

// Classe responsável pela leitura do acelerômetro MPU6050
class Acelerometro {
  public:
    Acelerometro(Adafruit_MPU6050* sensor);
    bool iniciar();
    void ler();
    float getX();
    float getY();
    float getZ();

  private:
    Adafruit_MPU6050* sensor;
    float x, y, z;
};

#endif