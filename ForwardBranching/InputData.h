#pragma once
#include "TemplateObjects.h"

class InputData
{
public:
	InputData();

	DataGroup getData() 
	{
		return data;
	}

private:
	DataGroup data;
};

