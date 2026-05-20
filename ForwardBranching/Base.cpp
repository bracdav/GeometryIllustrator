#include "Object.h"
#include "ObjectCircle.h"
#include "ObjectSquare.h"


Object::Object(DataCircle data)
{
	forwardPtr = std::make_shared<ObjectCircle>(data);
}
Object::Object(DataSquare data)
{
	forwardPtr = std::make_shared<ObjectSquare>(data);
}