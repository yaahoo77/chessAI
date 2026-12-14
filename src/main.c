#include <stdio.h>
#include "raylib.h"
int main(void) {
    InitWindow(560, 560, "Chess");
    SetTargetFPS(60);
    Color light  = { 235, 236, 208, 255 };
    Color dark = { 115, 149, 82, 255 };
    while (!WindowShouldClose()) {
        BeginDrawing();
                // This is a script for generating a chessboard.
                    for (int column = 0; column < 8; column++) {
                        for (int rows = 0; rows < 8; rows++) {
                            if ((rows + column) % 2 == 0) 
                            {
                                DrawRectangle(rows * 70, column * 70, 70, 70, light);
                            } 
                            else 
                            {
                                DrawRectangle(rows * 70, column * 70, 70, 70, dark);
                            }
                        }
                    }
        EndDrawing();
    }
    CloseWindow();
    return 0;
}