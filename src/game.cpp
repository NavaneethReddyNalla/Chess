#include "game.hpp"
#include "constants.hpp"

Game::Game() : isWhiteTurn(true), cellSize(HEIGHT / 8) {}

void Game::run()
{
    draw();
    handleInput();
}

void Game::draw()
{
    board.draw();
}

void Game::handleInput()
{
    Vector2 mousePos = GetMousePosition();
    bool mouseClicked = IsMouseButtonDown(MOUSE_BUTTON_LEFT);
    int mouseX = mousePos.x, mouseY = mousePos.y;
    int row = mouseY / cellSize, col = mouseX / cellSize;

    if (row < 0 || row >= 8 || col < 0 || col >= 8)
        return;

    Piece *currPiece = board.getPiece(row, col);

    if (currPiece == nullptr)
        SetMouseCursor(MOUSE_CURSOR_DEFAULT);
    else
        SetMouseCursor(MOUSE_CURSOR_POINTING_HAND);

    if (mouseClicked)
        board.checkAndSetSelected(row, col);
}
