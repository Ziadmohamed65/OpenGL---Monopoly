#ifndef PLAYER_H
#define PLAYER_H
#include <GL/glut.h>
#include "Postion.h"

class Node;

class Player
{
public:
    Node* currentNode;
    Position pos;
    float money;

    Player(float startMoney);

    void Move();
    float GetX();
    float GetY();
    void Draw();
    void AddMoney(float amount);
    void RemoveMoney(float amount);
};

#endif // PLAYER_H

