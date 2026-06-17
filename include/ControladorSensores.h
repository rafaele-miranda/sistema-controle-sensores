#ifndef CONTROLADOR_SENSORES_H
#define CONTROLADOR_SENSORES_H

#include "Sensor.h"
#include <vector>
#include <memory>

// Classe responsável por gerenciar múltiplos sensores
// Conceito OOP: Composição
class ControladorSensores {
private:
    // Vector de ponteiros inteligentes (smart pointers)
    // Conceito OOP: Encapsulamento (dados privados)
    std::vector<std::shared_ptr<Sensor>> sensores;
    std::string local;

public:
    // Construtor
    ControladorSensores(const std::string& local);
    
    // Destrutor
    ~ControladorSensores();
    
    // Adiciona um novo sensor ao controlador
    // Conceito OOP: Composição
    void adicionarSensor(std::shared_ptr<Sensor> sensor);
    
    // Obtém todas as leituras dos sensores
    void lerTodosSensores() const;
    
    // Obtém leitura de um sensor específico por índice
    void lerSensor(int indice) const;
    
    // Lista todos os sensores registrados
    void listarSensores() const;
    
    // Obtém a quantidade de sensores
    int obterQuantidadeSensores() const;
};

#endif // CONTROLADOR_SENSORES_H
