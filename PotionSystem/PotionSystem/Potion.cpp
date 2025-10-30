#include "Potion.h"
#include <string>
#include <iostream>


Potion::Potion(const std::string& _name, const std::vector<std::string>& _requiredIngredients)
	: Item(_name), requiredIngredients(_requiredIngredients) {}

Potion::~Potion()
{
}

