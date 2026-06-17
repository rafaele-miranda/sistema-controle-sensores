#ifndef SENSOR_UMIDADE_H
#define SENSOR_UMIDADE_H

#include "Sensor.h"

// Classe que herda de Sensor
// Conceito OOP: Herança
class SensorUmidade : public Sensor {
private:
    float minima;
    float maxima;

public:
    // Construtor
    SensorUmidade(const std::string& nome, float minima = 30.0f, float maxima = 90.0f);
    
    // Sobrescrita do método virtual (polimorfismo)
    // Conceito OOP: Polimorfismo
    float obterLeitura() override;
    
    // Método específico desta classe
    void exibir() const override;
};

#endif // SENSOR_UMIDADE_H
