#include <stdio.h>
#include "raylib.h"
int main(void) {
    InitWindow(560, 560, "Chess");
    SetTargetFPS(60);
    Color light  = { 235, 236, 208, 255 };
    Color dark = { 115, 149, 82, 255 };
    typedef enum pieces {
        Empty,
        Pawn,
        Knight,
        Bishop,
        Rook,
        Queen,
        King
    };
    typedef enum color {
        White = 1,
        Black = -1
    };

    struct Figura {
        char pieces;
        int color;
    };
    while (!WindowShouldClose()) {
        BeginDrawing();
                // This is a script for generating a chessboard.
                    for (int rows = 0; rows < 8; rows++) {
                        for (int column = 0; column < 8; column++) {
                            if ((rows + column) % 2 == 0) 
                            {
                                DrawRectangle(column * 70, rows * 70, 70, 70, light);
                            } 
                            else 
                            {
                                DrawRectangle(column * 70, rows * 70, 70, 70, dark);
                            }
                        }
                    }
        EndDrawing();
    }
    CloseWindow();
    return 0;
}