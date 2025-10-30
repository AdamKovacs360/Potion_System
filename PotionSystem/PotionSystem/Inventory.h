#pragma once  
#include <vector>  
#include <iostream> 
#include <map>
#include "Potion.h"

class Inventory
{  
public:
	std::map<std::unique_ptr<Potion>, int> potions;
	std::map<std::unique_ptr<Item>, int> items;

public:  
   Inventory();  
   ~Inventory();  




   void addItem(std::unique_ptr<Item> item, int amount);

   bool canBrewPotion(const Potion& potion) const;
   void brewPotion(std::unique_ptr<Potion> potion);
   void displayInventory();  
};  
