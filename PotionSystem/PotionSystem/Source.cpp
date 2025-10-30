#include<iostream>
#include "Player.h"

int main()
{
	//create a player
	std::unique_ptr<Player> player = std::make_unique<Player>("Sir Hero", 100, std::make_unique<Inventory>());
	std::cout << "Player Name: " << player->GetName() << std::endl;
	std::cout << "Player Health: " << player->GetHealth() << std::endl;

	//create Items
	Item herb("Herb");
	Item mushroom("Mushroom");
	Item moss("Moss");
	Item flower("Flower");

	//create Potions
	Potion healthPotion("Health Potion", { "Herb", "Mushroom" });
	Potion manaPotion("Mana Potion", { "Moss", "Flower" });
	Potion staminaPotion("Stamina Potion", { "Herb", "Flower" });

	//simulate player taking damage
	std::cout << player->GetName() << " is taking damage..." << std::endl;
	player->SetHealth(-20);
	std::cout << "Player Health after damage: " << player->GetHealth() << std::endl << std::endl;
	std::cout << "Player is gathering ingredients to brew potions..." << std::endl;
	//Player gathering ingredients
	player->GetInventory()->addItem(std::make_unique<Item>(herb), 5);
	player->GetInventory()->addItem(std::make_unique<Item>(mushroom), 3);
	player->GetInventory()->addItem(std::make_unique<Item>(moss), 4);
	player->GetInventory()->addItem(std::make_unique<Item>(flower), 2);

	//display inventory
	player->GetInventory()->displayInventory();

	//brew potions
	std::cout << "Brewing Potions..." << std::endl;
	player->GetInventory()->brewPotion(std::make_unique<Potion>(healthPotion));
	player->GetInventory()->brewPotion(std::make_unique<Potion>(manaPotion));
	player->GetInventory()->brewPotion(std::make_unique<Potion>(staminaPotion));
	player->GetInventory()->brewPotion(std::make_unique<Potion>(staminaPotion));

	//display inventory
	player->GetInventory()->displayInventory();

	return 0;
}