#include "Item.h"
#include <iostream>
#include <string>


Item::Item(const std::string& _name)
	: name(_name){}

Item::~Item()
{
}


std::string Item::GetName() const
{
	return name;
}



