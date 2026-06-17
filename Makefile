CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -I./include
LDFLAGS = 
TARGET = bin/sistema-sensores
SOURCES = src/Sensor.cpp src/SensorTemperatura.cpp src/SensorUmidade.cpp src/ControladorSensores.cpp src/main.cpp
OBJECTS = $(SOURCES:.cpp=.o)

# Regra padrão
all: $(TARGET)

# Criar o executável
$(TARGET): $(OBJECTS)
	@mkdir -p bin
	$(CXX) $(CXXFLAGS) -o $@ $^ $(LDFLAGS)
	@echo "✓ Compilação concluída! Executável: $@"

# Compilar arquivos .cpp em .o
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@
	@echo "✓ Compilado: $<"

# Executar o programa
run: $(TARGET)
	./$(TARGET)

# Limpar arquivos compilados
clean:
	rm -f $(OBJECTS)
	rm -rf bin/
	@echo "✓ Arquivos de compilação removidos"

# Recompilar tudo
rebuild: clean all

# Compiler check (verifica se g++ está disponível)
check:
	@which $(CXX) > /dev/null && echo "✓ $(CXX) encontrado" || echo "❌ $(CXX) não encontrado. Instale MinGW ou GCC."

.PHONY: all run clean rebuild check
