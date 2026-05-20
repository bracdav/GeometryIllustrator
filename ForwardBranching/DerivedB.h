#pragma once
#include "Object.h"


class DerivedB : public Object
{
public:
	DerivedB(DataB data) { std::cout << "Now we are in DerivedB!" << std::endl; }
};

