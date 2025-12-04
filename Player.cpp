#include "Player.h"
#include "Node.h"
Player::Player(float startMoney)
{
    money = startMoney;
    currentNode = nullptr;
}

void Player::Move()
{
    if (currentNode != nullptr && currentNode->nextNode != nullptr)
    {
        currentNode = currentNode->nextNode;
        pos.x = currentNode->position.x;
        pos.y = currentNode->position.y;
    }
}

float Player::GetX()
{
    return currentNode ? currentNode->position.x : 0;
}

float Player::GetY()
{
    return currentNode ? currentNode->position.y : 0;
}

void Player::Draw()
{
    int CubeSize = 2;

    glPushMatrix();
    glTranslatef(pos.x, pos.y, 0);

    glBegin(GL_POLYGON);
    glColor3f(0.1f, 0.3f, 0.5f);

    glVertex2f(CubeSize,  CubeSize);
    glVertex2f(CubeSize, -CubeSize);
    glVertex2f(-CubeSize, -CubeSize);
    glVertex2f(-CubeSize,  CubeSize);

    glEnd();
    glPopMatrix();
}
void Player::AddMoney(float amount)
{
    money += amount;
}

void Player::RemoveMoney(float amount)
{
    money -= amount;
}
