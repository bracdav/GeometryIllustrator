#pragma once
#include "Object.h"


class ObjectSquare : public Object
{
public:
	ObjectSquare(DataSquare data) { std::cout << "Now we are in ObjectSquare!" << std::endl; }
};

