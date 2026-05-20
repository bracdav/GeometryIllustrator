#pragma once
#include <iostream>
#include <memory>

class DerivedA;
class DerivedB;

struct DataA
{

};

struct DataB
{

};



class Object
{
public:
	Object(DataA data);
	Object(DataB data);

protected:
	Object() = default;
	std::shared_ptr<Object> forwardPtr;
};