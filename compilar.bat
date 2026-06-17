@echo off
REM Script para compilar sem make
echo Compilando Sistema de Controle de Sensores...
echo.

REM Verifica se g++ existe
where g++ >nul 2>nul
if %errorlevel% neq 0 (
    echo.
    echo ❌ ERROR: g++ nao encontrado!
    echo.
    echo Instale um dos seguintes:
    echo 1. MinGW-w64: https://www.mingw-w64.org/
    echo 2. MSYS2 + pacman -S mingw-w64-x86_64-gcc
    echo 3. Visual Studio Build Tools
    echo 4. Chocolatey: choco install mingw
    echo.
    pause
    exit /b 1
)

echo ✓ g++ encontrado!
echo.

REM Cria diretorio bin se nao existir
if not exist "bin" mkdir bin

REM Compila arquivos objeto
echo Compilando arquivos...
g++ -std=c++11 -I./include -c src/Sensor.cpp -o src/Sensor.o
if %errorlevel% neq 0 goto :error

g++ -std=c++11 -I./include -c src/SensorTemperatura.cpp -o src/SensorTemperatura.o
if %errorlevel% neq 0 goto :error

g++ -std=c++11 -I./include -c src/SensorUmidade.cpp -o src/SensorUmidade.o
if %errorlevel% neq 0 goto :error

g++ -std=c++11 -I./include -c src/ControladorSensores.cpp -o src/ControladorSensores.o
if %errorlevel% neq 0 goto :error

g++ -std=c++11 -I./include -c src/main.cpp -o src/main.o
if %errorlevel% neq 0 goto :error

REM Linka tudo
echo.
echo Linking...
g++ -std=c++11 -o bin/sistema-sensores.exe src/Sensor.o src/SensorTemperatura.o src/SensorUmidade.o src/ControladorSensores.o src/main.o
if %errorlevel% neq 0 goto :error

echo.
echo ✓ Compilacao concluida!
echo.
echo Executavel: bin\sistema-sensores.exe
echo.
echo Digite 'bin\sistema-sensores.exe' para executar
pause
exit /b 0

:error
echo.
echo ❌ ERRO na compilacao!
pause
exit /b 1
