#include "utils.hpp"

Piece *createPiece(PieceType type, ColorType color, int row, int col)
{
    switch (type)
    {
        case PAWN: return new Pawn(color, row, col);
        case BISHOP: return new Bishop(color, row, col);
        case KNIGHT: return new Knight(color, row, col);
        case ROOK: return new Rook(color, row, col);
        case QUEEN: return new Queen(color, row, col);
        case KING: return new King(color, row, col);
        default: return nullptr;
    }
}