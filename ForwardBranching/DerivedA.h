#pragma once
#include "Base.h"



class DerivedA : public Base
{
public:
	DerivedA(DataA data) { std::cout << "Now we are in DerivedA!" << std::endl; }

	double distance = 0.0;
	bool iDoSomething = false;
};