#include "../include/Sensor.h"
#include <iostream>

// Implementação do construtor
Sensor::Sensor(const std::string& nome, const std::string& unidade)
    : nome(nome), unidade(unidade), ultimaLeitura(0.0f) {
}

// Implementação do destrutor virtual
Sensor::~Sensor() {
}

// Getter para nome
std::string Sensor::obterNome() const {
    return nome;
}

// Getter para última leitura
float Sensor::obterUltimaLeitura() const {
    return ultimaLeitura;
}

// Getter para unidade
std::string Sensor::obterUnidade() const {
    return unidade;
}

// Método para exibir informações (pode ser sobrescrito por subclasses)
void Sensor::exibir() const {
    std::cout << "Sensor: " << nome << " | Leitura: " << ultimaLeitura 
              << " " << unidade << std::endl;
}
