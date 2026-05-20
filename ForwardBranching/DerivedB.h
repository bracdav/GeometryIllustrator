#pragma once
#include "Base.h"


class DerivedB : public Base
{
public:
	DerivedB(DataB data) { std::cout << "Now we are in DerivedB!" << std::endl; }
};

