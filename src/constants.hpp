#pragma once

#include <raylib.h>
#include <string>

// dimensions
extern const int HEIGHT;
extern const int WIDTH;

// Other
extern const int FPS;

// colors
extern const Color lightSquare;
extern const Color darkSquare;
extern const Color background;
extern const Color selected;

// Piece Constants
enum PieceType
{
    PAWN,
    BISHOP,
    KNIGHT,
    ROOK,
    QUEEN,
    KING
};

enum ColorType
{
    WHITE_PIECE,
    BLACK_PIECE
};

extern const std::vector<std::string> pieceNames;