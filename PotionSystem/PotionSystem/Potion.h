#pragma once  
#include <string>  
#include <iostream>  
#include <vector> // Ensure the vector header is included  
#include "Item.h"  

class Potion : public Item  
{  
public:  
	Potion(const std::string& _name, const std::vector<std::string>& _requiredIngredients);
   ~Potion();  

   std::vector<std::string> requiredIngredients;
};
