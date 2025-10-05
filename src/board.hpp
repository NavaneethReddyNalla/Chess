#pragma once
#include <raylib.h>
#include <vector>
#include <map>
#include <string>
#include "piece.hpp"

class Piece;

class Board
{
    std::vector<std::vector<Piece *>> board;
    std::map<std::string, Texture2D> textureMap;
    int cellSize, selectedCol, selectedRow;

public:
    Board();
    ~Board();
    void draw();
    void drawBoard();
    void drawPieces();
    void loadPieceTextures();
    void unloadPieceTextures();
    void setupDefaultPosition();
    Piece *getPiece(int row, int col);
    void movePiece(Vector2 from, Vector2 to);
    void checkAndSetSelected(int row, int col);
};