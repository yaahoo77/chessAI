#include <stdio.h>
#include <raylib.h>




int main(void) {
    InitWindow(560, 560, "Chess");
    SetTargetFPS(60);
    Color light  = { 235, 236, 208, 255 };
    Color dark = { 115, 149, 82, 255 };
    
    // Loading black textures
    Texture2D black_bishop = LoadTexture("assets/pieces/black_bishop.png");
    Texture2D black_king   = LoadTexture("assets/pieces/black_king.png");
    Texture2D black_knight = LoadTexture("assets/pieces/black_knight.png");
    Texture2D black_pawn   = LoadTexture("assets/pieces/black_pawn.png");
    Texture2D black_queen  = LoadTexture("assets/pieces/black_queen.png");
    Texture2D black_rook   = LoadTexture("assets/pieces/black_rook.png");

    // Loading white textures
    Texture2D white_bishop = LoadTexture("assets/pieces/white_bishop.png");
    Texture2D white_king   = LoadTexture("assets/pieces/white_king.png");
    Texture2D white_knight = LoadTexture("assets/pieces/white_knight.png");
    Texture2D white_pawn   = LoadTexture("assets/pieces/white_pawn.png");
    Texture2D white_queen  = LoadTexture("assets/pieces/white_queen.png");
    Texture2D white_rook   = LoadTexture("assets/pieces/white_rook.png");

    typedef enum {
        Empty,
        Pawn,
        Knight,
        Bishop,
        Rook,
        Queen,
        King
    } piecetype;
    typedef enum {
        White = 1,
        Black = -1
    } color;

    typedef struct{
        char piecetype;
        int color;
    } piece;

    piece chessboard[8][8] = { Empty };
    piecetype order[] = { Rook, Knight, Bishop, Queen, King, Bishop, Knight, Rook };

    // Pawns for White and Black
    for (int pawns = 0; pawns < 8; pawns++) {
        chessboard[1][pawns] = (piece){ Pawn, Black };
        chessboard[6][pawns] = (piece){ Pawn, White };
    };

    // All of the pieces (without Pawns!)
    for (int all = 0; all < 8; all++) {
        chessboard[0][all] = (piece){ order[all], Black };
        chessboard[7][all] = (piece){ order[all], White };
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
                            // Scanning chessboard for pieces and drawing them.
                                switch (chessboard[rows][column].piecetype) {
                                    case Knight:
                                        if (chessboard[rows][column].color == Black) {
                                            DrawTexture(black_knight, column * 70, rows * 70, WHITE);
                                        } else {
                                            DrawTexture(white_knight, column * 70, rows * 70, WHITE);
                                        }
                                        break;

                                    case Bishop:
                                        if (chessboard[rows][column].color == Black) {
                                            DrawTexture(black_bishop, column * 70, rows * 70, WHITE);
                                        } else {
                                            DrawTexture(white_bishop, column * 70, rows * 70, WHITE);
                                        }
                                        break;

                                    case Queen:
                                        if (chessboard[rows][column].color == Black) {
                                            DrawTexture(black_queen, column * 70, rows * 70, WHITE);
                                        } else {
                                            DrawTexture(white_queen, column * 70, rows * 70, WHITE);
                                        }
                                        break;

                                    case Rook:
                                        if (chessboard[rows][column].color == Black) {
                                            DrawTexture(black_rook, column * 70, rows * 70, WHITE);
                                        } else {
                                            DrawTexture(white_rook, column * 70, rows * 70, WHITE);
                                        }
                                        break;

                                    case King:
                                        if (chessboard[rows][column].color == Black) {
                                            DrawTexture(black_king, column * 70, rows * 70, WHITE);
                                        } else {
                                            DrawTexture(white_king, column * 70, rows * 70, WHITE);
                                        }
                                        break;

                                    case Pawn:
                                        if (chessboard[rows][column].color == Black) {
                                            DrawTexture(black_pawn, column * 70, rows * 70, WHITE);
                                        } else {
                                            DrawTexture(white_pawn, column * 70, rows * 70, WHITE);
                                        }
                                        break;

                                    default:
                                        break;
                                }
                            }  
                        }
        EndDrawing();
    }
    // Unloading the textures
    UnloadTexture(black_bishop); 
    UnloadTexture(black_king);  
    UnloadTexture(black_knight);
    UnloadTexture(black_pawn);   
    UnloadTexture(black_queen); 
    UnloadTexture(black_rook);
    UnloadTexture(white_bishop);
    UnloadTexture(white_king);  
    UnloadTexture(white_knight);
    UnloadTexture(white_pawn);   
    UnloadTexture(white_queen); 
    UnloadTexture(white_rook); 
    CloseWindow();
    return 0;
}