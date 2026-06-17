#ifndef SENSOR_TEMPERATURA_H
#define SENSOR_TEMPERATURA_H

#include "Sensor.h"

// Classe que herda de Sensor
// Conceito OOP: Herança
class SensorTemperatura : public Sensor {
private:
    float minima;
    float maxima;

public:
    // Construtor
    SensorTemperatura(const std::string& nome, float minima = 15.0f, float maxima = 35.0f);
    
    // Sobrescrita do método virtual (polimorfismo)
    // Conceito OOP: Polimorfismo
    float obterLeitura() override;
    
    // Método específico desta classe
    void exibir() const override;
};

#endif // SENSOR_TEMPERATURA_H
