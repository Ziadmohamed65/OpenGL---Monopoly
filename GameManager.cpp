#include "GameManager.h"
#include <cstdlib>
#include <ctime>
#include <iostream>

GameManager::GameManager()
{
    InitBoard();
    currentPlayerIndex = 0;
}

GameManager::~GameManager()
{
    for (int i = 0; i < 40; i++)
        delete board[i];

    for (Player* p : players)
        delete p;
}

void GameManager::InitBoard()
{
    for (int i = 0; i < 40; i++)
    {
        board[i] = new Node(boardPositions[i].x, boardPositions[i].y);
    }

    for (int i = 0; i < 39; i++)
        board[i]->nextNode = board[i + 1];

    board[39]->nextNode = board[0];

    InitProperties();

}

void GameManager::AddPlayer(float startMoney)
{
    Player* p = new Player(startMoney);
    p->currentNode = board[0];
    p->pos = board[0]->position;

    players.push_back(p);
}

void GameManager::StartGame()
{
    currentPlayerIndex = players.size();
}

Player* GameManager::GetCurrentPlayer()
{
    return players[currentPlayerIndex];
}


void GameManager::MoveCurrentPlayer(int dice)
{
    Player* p = GetCurrentPlayer();


    std::cout << "Player " << currentPlayerIndex+1 << " rolled : " << dice << "\n";
    for (int i = 0; i < dice; i++)
        p->Move();


    CheckTile(p);
}

void GameManager::NextTurn()
{
    currentPlayerIndex++;
    if (currentPlayerIndex >= players.size())
        currentPlayerIndex = 0;

    std::cout << "Next turn: Player " << currentPlayerIndex+1 << "\n";
}

void GameManager::Update()
{
    // Optional: animations or logic
}

void GameManager::Draw()
{
    for (Player* p : players)
        p->Draw();
}
void GameManager::InitProperties()
{
   board[1]->SetPriorityData("Mediterranean Avenue", 60, 10);
board[3]->SetPriorityData("Baltic Avenue", 60, 20);

board[6]->SetPriorityData("Oriental Avenue", 100, 30);
board[8]->SetPriorityData("Vermont Avenue", 100, 30);
board[9]->SetPriorityData("Connecticut Avenue", 120, 40);

board[11]->SetPriorityData("St. Charles Place", 140, 50);
board[13]->SetPriorityData("States Avenue", 140, 50);
board[14]->SetPriorityData("Virginia Avenue", 160, 60);

board[16]->SetPriorityData("St. James Place", 180, 70);
board[18]->SetPriorityData("Tennessee Avenue", 180, 70);
board[19]->SetPriorityData("New York Avenue", 200, 80);

board[21]->SetPriorityData("Kentucky Avenue", 220, 90);
board[23]->SetPriorityData("Indiana Avenue", 220, 90);
board[24]->SetPriorityData("Illinois Avenue", 240, 100);

board[26]->SetPriorityData("Atlantic Avenue", 260, 110);
board[27]->SetPriorityData("Ventnor Avenue", 260, 110);
board[29]->SetPriorityData("Marvin Gardens", 280, 120);

board[31]->SetPriorityData("Pacific Avenue", 300, 130);
board[32]->SetPriorityData("North Carolina Avenue", 300, 130);
board[34]->SetPriorityData("Pennsylvania Avenue", 320, 150);

board[37]->SetPriorityData("Park Place", 350, 175);
board[39]->SetPriorityData("Boardwalk", 400, 200);

// Railroads
board[5]->SetPriorityData("Reading Railroad", 200, 25);
board[15]->SetPriorityData("Pennsylvania Railroad", 200, 25);
board[25]->SetPriorityData("B&O Railroad", 200, 25);
board[35]->SetPriorityData("Short Line", 200, 25);

// Utilities
board[12]->SetPriorityData("Electric Company", 150, 0);
board[28]->SetPriorityData("Water Works", 150, 0);
}
void GameManager::CheckTile(Player* p)
{
     Node* tile = p->currentNode;

    if (tile->Buyable)
    {

      if (!tile->IsOwned())
      {
          std::cout << "Land on " << tile->Name << " price: " << tile->Price << "\n";
          tile->Buy(p);
      }
      else if (tile->owner != p)
      {
          tile->PayRent(p);
      }
    }
}
