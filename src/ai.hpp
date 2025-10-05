#pragma once
#include "board.hpp"

class AI
{
    int evaluateBoard(Board &board);

public:
    void getBestMove(Board &board, ColorType color, int depth);
};