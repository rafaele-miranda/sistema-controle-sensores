# Sistema de Controle de Sensores em C++

Um projeto educativo desenvolvido em **C++** com **Programação Orientada a Objetos (OOP)** para demonstrar competências em desenvolvimento de sistemas embarcados simulados.

## 📋 Descrição

Este projeto implementa um sistema de controle de múltiplos sensores (temperatura e umidade) com uma interface CLI (Command Line Interface) interativa. O objetivo é demonstrar conceitos fundamentais de OOP como herança, polimorfismo, encapsulamento e composição.

### Estrutura do Projeto

```
sistema-controle-sensores/
├── include/                      # Headers (.h)
│   ├── Sensor.h                 # Classe base abstrata
│   ├── SensorTemperatura.h      # Especialização de Sensor
│   ├── SensorUmidade.h          # Especialização de Sensor
│   └── ControladorSensores.h    # Gerenciador de sensores
├── src/                         # Implementações (.cpp)
│   ├── main.cpp                 # Programa principal
│   └── [Sensor*.cpp, Controlador*.cpp]
├── bin/                         # Executáveis (criado após compilação)
├── Makefile                     # Build automation
├── .gitignore                   # Git ignore patterns
└── README.md                    # Este arquivo
```

## 🎓 Conceitos de OOP Demonstrados

### 1. **Herança** 
Classes `SensorTemperatura` e `SensorUmidade` herdam de `Sensor`:
```cpp
class SensorTemperatura : public Sensor { /* ... */ };
```

### 2. **Polimorfismo**
Método virtual `obterLeitura()` é sobrescrito por cada subclasse:
```cpp
virtual float obterLeitura() override;
```

### 3. **Encapsulamento**
Atributos privados com acesso via getters públicos:
```cpp
private:
    float ultimaLeitura;
public:
    float obterUltimaLeitura() const;
```

### 4. **Composição**
`ControladorSensores` composto de múltiplos `Sensor`:
```cpp
std::vector<std::shared_ptr<Sensor>> sensores;
```

### 5. **Classes Abstratas**
`Sensor` define o contrato que todas as subclasses devem cumprir:
```cpp
virtual float obterLeitura() = 0;  // Método virtual puro
```

## 🛠️ Compilação

### Pré-requisitos
- **Linux/Mac**: GCC ou Clang
- **Windows**: MinGW, MSVC ou WSL2

### Compilar no Linux/Mac/WSL
```bash
make
```

### Compilar no Windows (Command Prompt com MinGW)
```bash
mingw32-make
```

### Compilar manualmente (qualquer SO)
```bash
g++ -std=c++11 -I./include -c src/Sensor.cpp -o src/Sensor.o
g++ -std=c++11 -I./include -c src/SensorTemperatura.cpp -o src/SensorTemperatura.o
g++ -std=c++11 -I./include -c src/SensorUmidade.cpp -o src/SensorUmidade.o
g++ -std=c++11 -I./include -c src/ControladorSensores.cpp -o src/ControladorSensores.o
g++ -std=c++11 -I./include -c src/main.cpp -o src/main.o
g++ -std=c++11 -o bin/sistema-sensores src/*.o
```

## 🚀 Execução

### Linux/Mac/WSL
```bash
make run
# ou
./bin/sistema-sensores
```

### Windows
```bash
bin\sistema-sensores.exe
```

## 📱 Menu do Programa

```
========== MENU PRINCIPAL ==========
1 - Ler todos os sensores
2 - Ler sensor específico
3 - Listar sensores
4 - Adicionar novo sensor
5 - Sair
====================================
```

### Exemplos de Uso

**Opção 1 - Ler todos os sensores:**
```
========== LEITURA DE TODOS OS SENSORES ==========
Local: Sala de Estudo
🌡️  [Temperatura] Sensor Temp 1: 24.35 °C
💧 [Umidade] Sensor Umidade 1: 62.48 %
🌡️  [Temperatura] Sensor Temp 2: 19.87 °C
================================================
```

**Opção 4 - Adicionar novo sensor:**
```
Qual tipo de sensor deseja adicionar?
1 - Temperatura
2 - Umidade
Escolha: 1
Digite o nome do sensor: Sensor Temp Externa
✓ Sensor adicionado: Sensor Temp Externa
```

## 📚 Aprendizado

### Para Entender o Código

1. **Comece por**: `include/Sensor.h` - Entenda a classe base
2. **Depois veja**: `include/SensorTemperatura.h` - Como herança funciona
3. **Execute**: `src/main.cpp` - Veja tudo funcionando
4. **Explore**: `src/ControladorSensores.cpp` - Composição em ação

### Próximas Melhorias (Diferenciais)

- [ ] Salvar leituras em arquivo (arquivo de log)
- [ ] Comunicação serial UART simulada
- [ ] Protocolo de comunicação (ex: JSON)
- [ ] Testes unitários (Google Test)
- [ ] Suporte a Raspberry Pi com GPIO real
- [ ] Protocolo CAN ou I2C
- [ ] OpenCV para processamento de imagens

## 🔍 Requisitos Atendidos

✅ **Obrigatórios:**
- ✅ Programação Orientada a Objetos (OOP)
- ✅ Linguagem C++
- ✅ Conceitos de herança, polimorfismo, encapsulamento, composição
- ✅ Código estruturado e bem documentado
- ✅ Git ready (com .gitignore)

✅ **Diferenciais Demonstrados:**
- ✅ Projeto bem estruturado (simulação de sistema embarcado)
- ✅ Interface de linha de comando profissional
- ✅ Smart pointers e boas práticas C++ moderno
- ⏳ Base para protocolo de comunicação UART

## 📝 Licença

Este projeto é para fins educacionais.

## 👨‍💻 Autor

Desenvolvido como projeto de aprendizado para demonstrar competências em C++ e OOP.

---

**Dica:** Modifique o código para adicionar:
- Novos tipos de sensores (pressão, distância, etc.)
- Persistência de dados
- Interface gráfica
- Integração com hardware real
