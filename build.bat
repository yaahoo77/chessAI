@echo off
REM Kompilacja szachow (Windows, raylib z oficjalnego instalatora w C:\raylib)
REM Jesli masz raylib gdzie indziej, zmien sciezki ponizej.

set RAYLIB=C:\raylib\raylib\src
set PATH=C:\raylib\w64devkit\bin;%PATH%

gcc src\*.c -o szachy.exe -O1 -Wall -std=c99 -I%RAYLIB% -L%RAYLIB% -lraylib -lopengl32 -lgdi32 -lwinmm

if %errorlevel% neq 0 (
    echo.
    echo Blad kompilacji!
    pause
    exit /b
)

szachy.exe
