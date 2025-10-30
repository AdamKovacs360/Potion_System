#include "Player.h"
#include <iostream>
#include <string>

using std::string;

Player::Player(const std::string& _name, int _healt, std::unique_ptr<Inventory> _playerInventory)
	: name(_name), health(_healt), playerInventory(std::move(_playerInventory)) {
}

Player::~Player()
{
	std::cout << "Player " << name << " Will be missed" << std::endl;
}

Inventory* Player::GetInventory()
{
	return playerInventory.get();
}


std::string Player::GetName()
{
	return name;
}

int Player::GetHealth()
{
	return health;
}

void Player::SetHealth(int _amount)
{
	health += _amount;
}

