#pragma once
#include <raylib.h>
#include <vector>
#include "board.hpp"

class MoveGenerator
{
public:
    static std::vector<Vector2> getLegalMoves(Board &board, Piece *piece);
};