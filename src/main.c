#include <stdio.h>
#include <raylib.h>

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

    typedef struct{
        char pieces;
        int color;
    } Piece;

int main(void) {
    InitWindow(560, 560, "Chess");
    SetTargetFPS(60);
    Color light  = { 235, 236, 208, 255 };
    Color dark = { 115, 149, 82, 255 };

    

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
    Piece chessboard[8][8] = { 0 };
    // Pawns for White and Black
    
    for (int pawns = 0; pawns < 8; pawns++) {
        chessboard[1][pawns] = (Piece){ Pawn, Black };
        chessboard[6][pawns] = (Piece){ Pawn, White };
        if (pawns == 7) {
            break;
        }
        printf("%d", pawns);
    };

    // White (without Pawns)





    // Black (without Pawns)
    }
    CloseWindow();
    return 0;
}