#pragma once  
#include "Inventory.h"  

class Player 
{  
private:
	std::string name;
	int health;
	std::unique_ptr<Inventory> playerInventory;

public:  
	Player(const std::string& _name, int _healt, std::unique_ptr<Inventory> _playerInventory);
	~Player();

	Inventory* GetInventory();

	std::string GetName();
	int GetHealth();
	void SetHealth(int _amount);
};