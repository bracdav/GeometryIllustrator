#include "Base.h"
#include "DerivedA.h"
#include "DerivedB.h"


Base::Base(DataA data)
{
	forwardPtr = std::make_shared<DerivedA>(data);
}
Base::Base(DataB data)
{
	forwardPtr = std::make_shared<DerivedB>(data);
}