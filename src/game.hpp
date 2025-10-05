#pragma once
#include "board.hpp"

class Game
{
    Board board;
    bool isWhiteTurn;
    int cellSize;

public:
    Game();
    void run();
    void draw();
    void update();
    void handleInput();
};