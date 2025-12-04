#ifndef GAMEMANAGER_H
#define GAMEMANAGER_H

#include <vector>
#include "Player.h"
#include "Node.h"
#include "Postion.h"
#include "constants.h"

class GameManager
{
private:
    Node* board[40];

    int currentPlayerIndex;

public:
    GameManager();
    ~GameManager();

    std::vector<Player*> players;

    void InitBoard();
    void InitProperties();

    void AddPlayer(float startMoney);
    void StartGame();
    void CheckTile(Player* p);
    void MoveCurrentPlayer(int dice);
    void NextTurn();
    void Update();
    void Draw();

    Player* GetCurrentPlayer();
};

#endif
