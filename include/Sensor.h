#ifndef SENSOR_H
#define SENSOR_H

#include <string>

// Classe abstrata base - define a interface que todos os sensores devem ter
// Conceito OOP: Abstração e Polimorfismo
class Sensor {
protected:
    std::string nome;
    float ultimaLeitura;
    std::string unidade;

public:
    // Construtor
    Sensor(const std::string& nome, const std::string& unidade);
    
    // Destrutor virtual (importante para classes base)
    virtual ~Sensor();
    
    // Método virtual puro - obriga subclasses a implementarem
    // Conceito OOP: Polimorfismo
    virtual float obterLeitura() = 0;
    
    // Getters (leitura de dados privados)
    // Conceito OOP: Encapsulamento
    std::string obterNome() const;
    float obterUltimaLeitura() const;
    std::string obterUnidade() const;
    
    // Método para exibir informações
    virtual void exibir() const;
};

#endif // SENSOR_H
