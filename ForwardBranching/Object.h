#pragma once
#include <iostream>
#include <memory>

class ObjectCircle;
class ObjectSquare;

struct DataCircle
{

};

struct DataSquare
{

};



class Object
{
public:
	Object(DataCircle data);
	Object(DataSquare data);

protected:
	Object() = default;
	std::shared_ptr<Object> forwardPtr;
};