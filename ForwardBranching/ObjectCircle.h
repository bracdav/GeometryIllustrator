#pragma once
#include "Object.h"



class ObjectCircle : public Object
{
public:
	ObjectCircle(DataCircle data) { std::cout << "Now we are in ObjectCircle!" << std::endl; }

};