#include "../include/SensorTemperatura.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

// Construtor
SensorTemperatura::SensorTemperatura(const std::string& nome, float minima, float maxima)
    : Sensor(nome, "°C"), minima(minima), maxima(maxima) {
    // minima e maxima são usadas para simular um sensor real com intervalo
}

// Implementação do método virtual obterLeitura()
// Simula uma leitura de temperatura (valor aleatório entre mínima e máxima)
float SensorTemperatura::obterLeitura() {
    // Gera um valor aleatório entre minima e maxima
    float fator = (float)rand() / RAND_MAX;  // Número entre 0 e 1
    ultimaLeitura = minima + (maxima - minima) * fator;
    return ultimaLeitura;
}

// Sobrescrita do método exibir() - chamado via polimorfismo
void SensorTemperatura::exibir() const {
    std::cout << "🌡️  [Temperatura] " << nome << ": " << ultimaLeitura 
              << " " << unidade << std::endl;
}
