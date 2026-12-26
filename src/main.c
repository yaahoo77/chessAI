#include <stdio.h>
#include <raylib.h>

int main(void) {
    InitWindow(560, 560, "Chess");
    SetTargetFPS(60);
    Color light  = { 235, 236, 208, 255 };
    Color dark = { 115, 149, 82, 255 };
    Color olive = { 80, 110, 50, 255 };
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
    for (int col = 0; col < 8; col++) {
        chessboard[1][col] = (piece){ Pawn, Black };
        chessboard[6][col] = (piece){ Pawn, White };
    };

    // All of the pieces (without Pawns!)
    for (int col = 0; col < 8; col++) {
        chessboard[0][col] = (piece){ order[col], Black };
        chessboard[7][col] = (piece){ order[col], White };
    };

    int selectedCol = -1;
    int selectedRow = -1;
    char selectedFigure;
    while (!WindowShouldClose()) {
        
        Vector2 marked = GetMousePosition();
        int mouseCol = marked.x / 70;
        int mouseRow = marked.y / 70;
        if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT) == true) {
            if (selectedRow == -1) {
                if (chessboard[mouseRow][mouseCol].piecetype != Empty) {
                    selectedCol = mouseCol;
                    selectedRow = mouseRow;
                }
            }

            else {
                chessboard[mouseRow][mouseCol] = chessboard[selectedRow][selectedCol];
                chessboard[selectedRow][selectedCol].piecetype = Empty;
                selectedCol = -1;
                selectedRow = -1;
            }
        };  

        BeginDrawing();

                    for (int row = 0; row < 8; row++) {

                        for (int col = 0; col < 8; col++) {
                            if ((row + col) % 2 == 0) 
                            {
                                DrawRectangle(col * 70, row * 70, 70, 70, light);
                            } 
                            else 
                            {
                                DrawRectangle(col * 70, row * 70, 70, 70, dark);
                            }
                            DrawRectangleLinesEx((Rectangle) {selectedCol * 70, selectedRow * 70, 70, 70 }, 5.0f, olive);

                            // Scanning chessboard for pieces and drawing thfem.
                                switch (chessboard[row][col].piecetype) {
                                    case Knight:
                                        if (chessboard[row][col].color == Black) {
                                            DrawTexture(black_knight, col * 70, row * 70, WHITE);
                                        } else {
                                            DrawTexture(white_knight, col * 70, row * 70, WHITE);
                                        }
                                        break;

                                    case Bishop:
                                        if (chessboard[row][col].color == Black) {
                                            DrawTexture(black_bishop, col * 70, row * 70, WHITE);
                                        } else {
                                            DrawTexture(white_bishop, col * 70, row * 70, WHITE);
                                        }
                                        break;

                                    case Queen:
                                        if (chessboard[row][col].color == Black) {
                                            DrawTexture(black_queen, col * 70, row * 70, WHITE);
                                        } else {
                                            DrawTexture(white_queen, col * 70, row * 70, WHITE);
                                        }
                                        break;

                                    case Rook:
                                        if (chessboard[row][col].color == Black) {
                                            DrawTexture(black_rook, col * 70, row * 70, WHITE);
                                        } else {
                                            DrawTexture(white_rook, col * 70, row * 70, WHITE);
                                        }
                                        break;

                                    case King:
                                        if (chessboard[row][col].color == Black) {
                                            DrawTexture(black_king, col * 70, row * 70, WHITE);
                                        } else {
                                            DrawTexture(white_king, col * 70, row * 70, WHITE);
                                        }
                                        break;

                                    case Pawn:
                                        if (chessboard[row][col].color == Black) {
                                            DrawTexture(black_pawn, col * 70, row * 70, WHITE);
                                        } else {
                                            DrawTexture(white_pawn, col * 70, row * 70, WHITE);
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