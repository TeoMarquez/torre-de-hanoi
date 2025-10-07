@echo off
cls
echo Compilando Torre de Hanoi...

set SRC=src\pila.c src\disco.c src\hanoi.c src\interfaz.c
set INCLUDE=headers
gcc main.c %SRC% -I%INCLUDE% -o hanoi.exe

if %errorlevel%==0 (
    echo Compilacion exitosa!
    echo Ejecutando programa...
    hanoi.exe
) else (
    echo Error en la compilacion.
)
pause
