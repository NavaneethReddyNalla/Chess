#include <raylib.h>
#include "game.hpp"
#include "constants.hpp"

int main()
{
    InitWindow(WIDTH, HEIGHT, "Chess");
    SetTargetFPS(FPS);

    Game game;

    while (!WindowShouldClose())
    {
        BeginDrawing();

        game.run();

        ClearBackground(background);
        EndDrawing();
    }

    CloseWindow();
}