#include "Object.h"
#include "DerivedA.h"
#include "DerivedB.h"


Object::Object(DataA data)
{
	forwardPtr = std::make_shared<DerivedA>(data);
}
Object::Object(DataB data)
{
	forwardPtr = std::make_shared<DerivedB>(data);
}