#pragma once
#include <raylib.h>
#include <vector>
#include <map>
#include <string>
#include "constants.hpp"
#include "board.hpp"

class Board;

class Piece
{
protected:
    ColorType color;
    PieceType type;
    int row, col;

public:
    Piece(ColorType color, PieceType type, int row, int col);
    ColorType getColor() const;
    PieceType getPieceType() const;
    virtual void draw(int cellSize, std::map<std::string, Texture2D> &textureMap);
    virtual std::vector<Vector2> getLegalMoves(Board &board) = 0;
};

class Pawn : public Piece
{
public:
    Pawn(ColorType color, int row, int col);
    std::vector<Vector2> getLegalMoves(Board &board) override;
};

class Bishop : public Piece
{
public:
    Bishop(ColorType color, int row, int col);
    std::vector<Vector2> getLegalMoves(Board &board) override;
};

class Knight : public Piece
{
public:
    Knight(ColorType color, int row, int col);
    std::vector<Vector2> getLegalMoves(Board &board) override;
};

class Rook : public Piece
{
public:
    Rook(ColorType color, int row, int col);
    std::vector<Vector2> getLegalMoves(Board &board) override;
};

class Queen : public Piece
{
public:
    Queen(ColorType color, int row, int col);
    std::vector<Vector2> getLegalMoves(Board &board) override;
};

class King : public Piece
{
public:
    King(ColorType color, int row, int col);
    std::vector<Vector2> getLegalMoves(Board &board) override;
};