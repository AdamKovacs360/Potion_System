#include "Inventory.h"
#include <iostream>
#include <vector>
#include "Potion.h"

Inventory::Inventory() {}
Inventory::~Inventory() {
	std::cout << "Inventory Destroyed" << std::endl;
}

void Inventory::addItem(std::unique_ptr<Item> item, int amount)
{
	std::cout << "Player gathered " << amount << " of " << item->GetName() << std::endl;
	items[std::move(item)] += amount;
}

bool Inventory::canBrewPotion(const Potion& potion) const
{
	for (const auto& ingredient : potion.requiredIngredients) {
		bool found = false;
		for (const auto& itemPair : items) {
			if (itemPair.first->GetName() == ingredient && itemPair.second > 0) {
				found = true;
				break;
			}
		}
		if (!found) {
			return false; // Missing an ingredient
		}
	}
}

void Inventory::brewPotion(std::unique_ptr<Potion> potion)
{
	if (!canBrewPotion(*potion))
	{
		std::cout << "Cannot brew" << potion->GetName() << "missing ingredients." << std::endl;
	}
	else {
		for (const auto& ingredient : potion->requiredIngredients) {
			for (auto& itemPair : items) {
				if (itemPair.first->GetName() == ingredient)
				{
					std::cout << "Using ingredient: " << itemPair.first->GetName() << std::endl;
					itemPair.second -= 1; // Use one unit of the ingredient
					break;
				}
			}
		}
		std::cout << "Brewed a " << potion->GetName() << std::endl;
		potions[std::move(potion)] += 1;
	}
}


void Inventory::displayInventory()
{
	std::cout << std:: endl << "Items in Inventory:" << std::endl;
	for (auto i = items.begin(); i != items.end(); ++i) {
		std::cout << "- " << i->first->GetName() << " x" << i->second << std::endl;
	}
	std::cout << "Potions in Inventory:" << std::endl;
	for (auto p = potions.begin(); p != potions.end(); ++p) {
		std::cout << "- " << p->first->GetName() << " x" << p->second << std::endl;
	}
	std::cout << std::endl;
}