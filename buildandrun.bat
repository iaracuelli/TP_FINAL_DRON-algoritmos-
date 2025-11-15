@echo off
echo ==========================================
echo   COMPILANDO PROYECTO DRONE IBAG151
echo ==========================================

REM Crear carpeta build si no existe
if not exist build (
    echo Creando carpeta build...
    mkdir build
)

cd build

echo.
echo ==========================================
echo        EJECUTANDO CMAKE
echo ==========================================
cmake -G "MinGW Makefiles" ..

if %errorlevel% neq 0 (
    echo ERROR: CMake fallo.
    pause
    exit /b %errorlevel%
)

echo.
echo ==========================================
echo        COMPILANDO PROYECTO
echo ==========================================
cmake --build .

if %errorlevel% neq 0 (
    echo ERROR: Fallo la compilación.
    pause
    exit /b %errorlevel%
)

echo.
echo ==========================================
echo        EJECUTANDO PROGRAMA
echo ==========================================
echo.

DroneIBag151.exe

echo.
echo ==========================================
echo       FIN DEL PROCESO
echo ==========================================
pause
