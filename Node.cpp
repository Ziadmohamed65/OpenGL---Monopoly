#include "Node.h"
#include "Postion.h"
Node::Node(float x, float y)
{
    position.x = x;
    position.y = y;
    nextNode = nullptr;
    owner = nullptr;
}
Node::SetPriorityData(const std::string& name, float price, float rent)
{
    Name = name;
    Price = price;
    Rent =rent;
    Buyable = true;
    owner = nullptr;
}

bool Node::IsOwned() const
{
    return owner != nullptr;
}

bool Node::CanBuy(Player* p) const
{
    return !IsOwned() && p->money >= Price;
}

void Node::Buy(Player* p)
{
    p->money -= Price;
    owner = p;
}

void Node::PayRent(Player* p)
{
    if (owner != nullptr && owner != p)
    {
        p->money -= Rent;
        owner->money += Rent;
    }
}
