#ifndef NODE_H
#define NODE_H
#include "Postion.h"
#include <string>
#include "Player.h"
class Node
{
    public:
         Node(float x, float y);
         SetPriorityData(const std::string& name, float price, float rent);

         std::string Name;
         Position position;
         Node* nextNode;
         Player* owner;
         bool Buyable;
         float Price;
         float Rent;


      bool IsOwned() const;
      bool CanBuy(Player* p) const;
      void Buy(Player* p);
      void PayRent(Player* p);

};

#endif // NODE_H
