#include <raylib.h>
#include <vector>
#include <string>
#include "constants.hpp"

// dimensions
constexpr int WIDTH = 880;
constexpr int HEIGHT = 880;

// Other
constexpr int FPS = 60;

// colors
const Color lightSquare = {255, 255, 150, 255};
const Color darkSquare = {10, 150, 10, 255};
const Color background = {50, 50, 50, 255};
const Color selected = {25, 25, 25, 100};

// Piece Constants
const std::vector<std::string> pieceNames = {"pawn", "bishop", "knight", "rook", "queen", "king"};