#include "../include/ControladorSensores.h"
#include <iostream>

// Construtor
ControladorSensores::ControladorSensores(const std::string& local)
    : local(local) {
    std::cout << "✓ Controlador inicializado em: " << local << std::endl;
}

// Destrutor
ControladorSensores::~ControladorSensores() {
    std::cout << "✓ Controlador destruído. Sensores removidos." << std::endl;
}

// Adiciona um sensor ao controlador
void ControladorSensores::adicionarSensor(std::shared_ptr<Sensor> sensor) {
    sensores.push_back(sensor);
    std::cout << "✓ Sensor adicionado: " << sensor->obterNome() << std::endl;
}

// Lê todos os sensores e exibe os valores
void ControladorSensores::lerTodosSensores() const {
    std::cout << "\n========== LEITURA DE TODOS OS SENSORES ==========" << std::endl;
    std::cout << "Local: " << local << std::endl;
    
    for (const auto& sensor : sensores) {
        sensor->obterLeitura();  // Atualiza a leitura (polimorfismo)
        sensor->exibir();         // Exibe a leitura (polimorfismo)
    }
    std::cout << "================================================\n" << std::endl;
}

// Lê um sensor específico
void ControladorSensores::lerSensor(int indice) const {
    if (indice < 0 || indice >= (int)sensores.size()) {
        std::cout << "❌ Índice inválido!" << std::endl;
        return;
    }
    
    auto sensor = sensores[indice];
    sensor->obterLeitura();
    std::cout << "\nLeitura do sensor: ";
    sensor->exibir();
    std::cout << std::endl;
}

// Lista todos os sensores registrados
void ControladorSensores::listarSensores() const {
    std::cout << "\n========== SENSORES REGISTRADOS ==========" << std::endl;
    if (sensores.empty()) {
        std::cout << "Nenhum sensor registrado!" << std::endl;
        return;
    }
    
    for (size_t i = 0; i < sensores.size(); ++i) {
        std::cout << i << " - " << sensores[i]->obterNome() 
                  << " (" << sensores[i]->obterUnidade() << ")" << std::endl;
    }
    std::cout << "=========================================\n" << std::endl;
}

// Retorna a quantidade de sensores
int ControladorSensores::obterQuantidadeSensores() const {
    return sensores.size();
}
