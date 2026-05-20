#pragma once
#include <iostream>
#include <memory>

class DerivedA;
class DerivedB;

struct DataSuper 
{

};

struct DataA
{

};

struct DataB
{

};



class Base
{
public:
	Base(DataA data);
	Base(DataB data);

protected:
	Base() = default;
	std::shared_ptr<Base> forwardPtr;
};