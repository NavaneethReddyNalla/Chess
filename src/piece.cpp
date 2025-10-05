#include "piece.hpp"

Piece::Piece(ColorType _color, PieceType _type, int _row, int _col) : color(_color), type(_type), row(_row), col(_col) {}

void Piece::draw(int cellSize, std::map<std::string, Texture2D> &textureMap)
{
    std::string pieceName = std::string(color == WHITE_PIECE ? "white_" : "black_") + pieceNames[type];
    Texture2D pieceTexture = textureMap[pieceName];

    int x = col * cellSize, y = row * cellSize;

    Rectangle sourceRect = {0, 0, (float)pieceTexture.width, (float)pieceTexture.height};
    Rectangle destinationRect = {(float)x, (float)y, (float)cellSize, (float)cellSize};
    Vector2 origin = {0, 0};

    DrawTexturePro(pieceTexture, sourceRect, destinationRect, origin, 0, WHITE);
}

Pawn::Pawn(ColorType color, int row, int col) : Piece(color, PAWN, row, col) {}

std::vector<Vector2> Pawn::getLegalMoves(Board &board)
{
    return std::vector<Vector2>();
}

Bishop::Bishop(ColorType color, int row, int col) : Piece(color, BISHOP, row, col) {}

std::vector<Vector2> Bishop::getLegalMoves(Board &board)
{
    return std::vector<Vector2>();
}

Knight::Knight(ColorType color, int row, int col) : Piece(color, KNIGHT, row, col) {}

std::vector<Vector2> Knight::getLegalMoves(Board &board)
{
    return std::vector<Vector2>();
}

Rook::Rook(ColorType color, int row, int col) : Piece(color, ROOK, row, col) {}

std::vector<Vector2> Rook::getLegalMoves(Board &board)
{
    return std::vector<Vector2>();
}

Queen::Queen(ColorType color, int row, int col) : Piece(color, QUEEN, row, col) {}

std::vector<Vector2> Queen::getLegalMoves(Board &board)
{
    return std::vector<Vector2>();
}

King::King(ColorType color, int row, int col) : Piece(color, KING, row, col) {}

std::vector<Vector2> King::getLegalMoves(Board &board)
{
    return std::vector<Vector2>();
}