#pragma once
#include "Object.h"



class DerivedA : public Object
{
public:
	DerivedA(DataA data) { std::cout << "Now we are in DerivedA!" << std::endl; }

	double distance = 0.0;
	bool iDoSomething = false;
};