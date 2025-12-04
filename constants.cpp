#include "constants.h"

// Sizes
const float HR_CELL_WIDTH = 3.0;
const float HR_CELL_HEIGHT = 5.0;
const float VR_CELL_WIDTH = HR_CELL_HEIGHT;
const float VR_CELL_HEIGHT = HR_CELL_WIDTH;
const float BIG_CELL_HEIGHT = HR_CELL_HEIGHT;
const float BIG_CELL_WIDTH = VR_CELL_WIDTH;
const float HR_CELL_COLORED_BAR_HEIGHT = 1.0;
const float HR_CELL_COLORED_BAR_WIDTH = HR_CELL_WIDTH;
const float VR_CELL_COLORED_BAR_HEIGHT = VR_CELL_HEIGHT;
const float VR_CELL_COLORED_BAR_WIDTH = HR_CELL_COLORED_BAR_HEIGHT;
const float BORDER_WIDTH = 0.2;
const int NUM_CELLS_PER_SIDE = 9;
const float BOARD_WIDTH = (2 * BIG_CELL_WIDTH) + (NUM_CELLS_PER_SIDE * HR_CELL_WIDTH) + ((2 + NUM_CELLS_PER_SIDE + 1) * BORDER_WIDTH);
const float BOARD_HEIGHT = (2 * BIG_CELL_HEIGHT) + (NUM_CELLS_PER_SIDE * VR_CELL_HEIGHT) + ((2 + NUM_CELLS_PER_SIDE + 1) * BORDER_WIDTH);
const float CENTER_BOX_WIDTH = BOARD_WIDTH - 4 * BORDER_WIDTH - 2 * BIG_CELL_WIDTH;
const float CENTER_BOX_HEIGHT = BOARD_HEIGHT - 4 * BORDER_WIDTH - 2 * BIG_CELL_HEIGHT;
const int NUM_CELLS = 4 + 4 * NUM_CELLS_PER_SIDE + 1;
const int WINDOW_WIDTH = 800;
const int WINDOW_HEIGHT = (WINDOW_WIDTH * BOARD_HEIGHT) / BOARD_WIDTH;

// Locations
const int goCell = 0;
const int jailCell = 1 + NUM_CELLS_PER_SIDE;
const int freeParkingCell = 2 + 2 * NUM_CELLS_PER_SIDE;
const int goToJailCell = 3 + 3 * NUM_CELLS_PER_SIDE;
const float goCellX = BOARD_WIDTH - BORDER_WIDTH - BIG_CELL_WIDTH;
const float goCellY = BORDER_WIDTH;
const float jailCellX = BORDER_WIDTH;
const float jailCellY = BORDER_WIDTH;
const float freeParkingCellX = BORDER_WIDTH;
const float freeParkingCellY = BOARD_HEIGHT - BORDER_WIDTH - BIG_CELL_HEIGHT;
const float goToJailCellX = BOARD_WIDTH - BORDER_WIDTH - BIG_CELL_WIDTH;
const float goToJailCellY = BOARD_HEIGHT - BORDER_WIDTH - BIG_CELL_HEIGHT;
const Position boardPositions[40] =
{
    // --- Bottom Row (GO → Jail) ---
    {  42, -42 }, // 0  GO
    {  34, -42 }, // 1
    {  26, -42 }, // 2
    {  18, -42 }, // 3
    {  10, -42 }, // 4
    {   2, -42 }, // 5
    {  -6, -42 }, // 6
    { -14, -42 }, // 7
    { -22, -42 }, // 8
    { -30, -42 }, // 9
    { -42, -42 }, // 10 Jail (Visiting)

    // --- Left Column (Jail → Free Parking) ---
    { -42, -30 }, // 11
    { -42, -22 }, // 12
    { -42, -14 }, // 13
    { -42,  -6 }, // 14
    { -42,   2 }, // 15
    { -42,  10 }, // 16
    { -42,  18 }, // 17
    { -42,  26 }, // 18
    { -42,  34 }, // 19
    { -42,  42 }, // 20 Free Parking

    // --- Top Row (Free Parking → Go To Jail) ---
    { -30,  42 }, // 21
    { -22,  42 }, // 22
    { -14,  42 }, // 23
    {  -6,  42 }, // 24
    {   2,  42 }, // 25
    {  10,  42 }, // 26
    {  18,  42 }, // 27
    {  26,  42 }, // 28
    {  34,  42 }, // 29
    {  42,  42 }, // 30 Go To Jail

    // --- Right Column (Go to Jail → GO) ---
    {  42,  34 }, // 31
    {  42,  26 }, // 32
    {  42,  18 }, // 33
    {  42,  10 }, // 34
    {  42,   2 }, // 35
    {  42,  -6 }, // 36
    {  42, -14 }, // 37
    {  42, -22 }, // 38
    {  42, -30 }, // 39 Boardwalk
};

// Dice constants
const float DICE_SIZE = 5.0f;
const double DICE_ANIM_DURATION_MS = 1000.0;
const int DICE_X_NUMBER_FLIPS = 1;
const int DICE_Y_NUMBER_FLIPS = 2;
const float DICE_DOT_RADIUS = 0.1f * DICE_SIZE;
const int DICE_DOT_NO_OF_SEGMENTS = 50;
