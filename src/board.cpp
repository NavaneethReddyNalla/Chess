#include "board.hpp"
#include "constants.hpp"
#include "utils.hpp"

Board::Board() : cellSize(HEIGHT / 8), selectedCol(-1), selectedRow(-1)
{
    board.resize(8, std::vector<Piece *>(8, nullptr));
    loadPieceTextures();
    setupDefaultPosition();
}

Board::~Board()
{
    unloadPieceTextures();
}

void Board::draw()
{
    drawBoard();
    drawPieces();
}

void Board::drawBoard()
{
    Color boardColors[] = {lightSquare, darkSquare};
    int k = 0;

    for (int i{0}; i < 8; ++i)
    {
        for (int j{0}; j < 8; ++j)
        {
            int x = j * cellSize, y = i * cellSize;
            DrawRectangle(x, y, cellSize, cellSize, boardColors[k]);
            k = (k + 1) % 2;

            if (i == selectedRow && j == selectedCol)
                DrawRectangle(x, y, cellSize, cellSize, selected);
        }
        k = (k + 1) % 2;
    }
}

void Board::drawPieces()
{
    for (int i{0}; i < 8; ++i)
        for (int j{0}; j < 8; ++j)
            if (board[i][j] != nullptr)
                board[i][j]->draw(cellSize, textureMap);
}

void Board::loadPieceTextures()
{
    std::string baseDir = "assets/sprites/";

    for (const std::string &pieceName : pieceNames)
    {
        std::string whiteName = "white_" + pieceName, blackName = "black_" + pieceName;
        std::string whitePath = baseDir + whiteName + ".png";
        std::string blackPath = baseDir + blackName + ".png";

        Texture2D whiteTexture = LoadTexture(whitePath.c_str());
        Texture2D blackTexture = LoadTexture(blackPath.c_str());

        textureMap[whiteName] = whiteTexture;
        textureMap[blackName] = blackTexture;
    }
}

void Board::unloadPieceTextures()
{
    for (auto &entry : textureMap)
        UnloadTexture(entry.second);
}

void Board::setupDefaultPosition()
{
    auto place = [&](int row, int col, PieceType piece, ColorType color)
    {
        board[row][col] = createPiece(piece, color, row, col);
    };

    // Pawns
    for (int j{0}; j < 8; ++j)
    {
        place(6, j, PAWN, WHITE_PIECE);
        place(1, j, PAWN, BLACK_PIECE);
    }

    // Bishops
    place(7, 2, BISHOP, WHITE_PIECE);
    place(7, 5, BISHOP, WHITE_PIECE);
    place(0, 2, BISHOP, BLACK_PIECE);
    place(0, 5, BISHOP, BLACK_PIECE);

    // Knights
    place(7, 1, KNIGHT, WHITE_PIECE);
    place(7, 6, KNIGHT, WHITE_PIECE);
    place(0, 1, KNIGHT, BLACK_PIECE);
    place(0, 6, KNIGHT, BLACK_PIECE);

    // Rooks
    place(7, 0, ROOK, WHITE_PIECE);
    place(7, 7, ROOK, WHITE_PIECE);
    place(0, 0, ROOK, BLACK_PIECE);
    place(0, 7, ROOK, BLACK_PIECE);

    // Queens
    place(7, 3, QUEEN, WHITE_PIECE);
    place(0, 3, QUEEN, BLACK_PIECE);

    // Kings
    place(7, 4, KING, WHITE_PIECE);
    place(0, 4, KING, BLACK_PIECE);
}

Piece *Board::getPiece(int row, int col)
{
    return board[row][col];
}

void Board::checkAndSetSelected(int row, int col)
{
    if (board[row][col] == nullptr || (selectedCol != -1 && selectedRow != row && selectedCol != col))
        selectedCol = selectedRow = -1;
    else
    {
        selectedCol = col;
        selectedRow = row;
    }
}
