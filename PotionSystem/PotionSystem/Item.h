#pragma once
#include <string>

class Item
{
private:
	std::string name;

public:
	Item(const std::string& _name);
	~Item();


	std::string GetName() const;

};