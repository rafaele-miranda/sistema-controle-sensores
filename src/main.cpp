#include "../include/ControladorSensores.h"
#include "../include/SensorTemperatura.h"
#include "../include/SensorUmidade.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

// Função para exibir o menu
void exibirMenu() {
    std::cout << "\n========== MENU PRINCIPAL ==========" << std::endl;
    std::cout << "1 - Ler todos os sensores" << std::endl;
    std::cout << "2 - Ler sensor específico" << std::endl;
    std::cout << "3 - Listar sensores" << std::endl;
    std::cout << "4 - Adicionar novo sensor" << std::endl;
    std::cout << "5 - Sair" << std::endl;
    std::cout << "====================================" << std::endl;
    std::cout << "Escolha uma opção: ";
}

int main() {
    // Inicializa o gerador de números aleatórios
    srand(time(0));
    
    std::cout << "=== SISTEMA DE CONTROLE DE SENSORES ===" << std::endl;
    
    // Cria o controlador de sensores para uma sala
    ControladorSensores controlador("Sala de Estudo");
    
    // Adiciona sensores iniciais usando smart pointers
    // Conceito OOP: Composição e Polimorfismo
    controlador.adicionarSensor(std::make_shared<SensorTemperatura>("Sensor Temp 1", 18.0f, 30.0f));
    controlador.adicionarSensor(std::make_shared<SensorUmidade>("Sensor Umidade 1", 40.0f, 80.0f));
    controlador.adicionarSensor(std::make_shared<SensorTemperatura>("Sensor Temp 2", 15.0f, 25.0f));
    
    int opcao = 0;
    
    // Loop principal do programa
    while (opcao != 5) {
        exibirMenu();
        std::cin >> opcao;
        
        switch (opcao) {
            case 1:
                // Lê todos os sensores
                controlador.lerTodosSensores();
                break;
                
            case 2: {
                // Lê um sensor específico
                controlador.listarSensores();
                int indice;
                std::cout << "Digite o índice do sensor: ";
                std::cin >> indice;
                controlador.lerSensor(indice);
                break;
            }
                
            case 3:
                // Lista os sensores
                controlador.listarSensores();
                break;
                
            case 4: {
                // Adiciona um novo sensor
                int tipo;
                std::string nome;
                
                std::cout << "\nQual tipo de sensor deseja adicionar?" << std::endl;
                std::cout << "1 - Temperatura" << std::endl;
                std::cout << "2 - Umidade" << std::endl;
                std::cout << "Escolha: ";
                std::cin >> tipo;
                std::cin.ignore();  // Limpa o buffer de entrada
                
                std::cout << "Digite o nome do sensor: ";
                std::getline(std::cin, nome);
                
                if (tipo == 1) {
                    controlador.adicionarSensor(
                        std::make_shared<SensorTemperatura>(nome, 15.0f, 35.0f)
                    );
                } else if (tipo == 2) {
                    controlador.adicionarSensor(
                        std::make_shared<SensorUmidade>(nome, 30.0f, 90.0f)
                    );
                } else {
                    std::cout << "❌ Tipo inválido!" << std::endl;
                }
                break;
            }
                
            case 5:
                std::cout << "\nEncerrando o programa..." << std::endl;
                break;
                
            default:
                std::cout << "❌ Opção inválida!" << std::endl;
        }
    }
    
    return 0;
}
