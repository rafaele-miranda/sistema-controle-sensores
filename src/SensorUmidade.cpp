#include "../include/SensorUmidade.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

// Construtor
SensorUmidade::SensorUmidade(const std::string& nome, float minima, float maxima)
    : Sensor(nome, "%"), minima(minima), maxima(maxima) {
    // minima e maxima são usadas para simular um sensor real com intervalo
}

// Implementação do método virtual obterLeitura()
// Simula uma leitura de umidade (valor aleatório entre mínima e máxima)
float SensorUmidade::obterLeitura() {
    // Gera um valor aleatório entre minima e maxima
    float fator = (float)rand() / RAND_MAX;  // Número entre 0 e 1
    ultimaLeitura = minima + (maxima - minima) * fator;
    return ultimaLeitura;
}

// Sobrescrita do método exibir() - chamado via polimorfismo
void SensorUmidade::exibir() const {
    std::cout << "💧 [Umidade] " << nome << ": " << ultimaLeitura 
              << " " << unidade << std::endl;
}
