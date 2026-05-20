#pragma once
#include "Object.h"
#include <vector>
#include <memory>


class ObjectGroup : Object
{


protected:
	std::vector<std::shared_ptr<Object>> grouopPtr;
};

