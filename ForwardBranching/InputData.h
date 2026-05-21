#pragma once
#include "TemplateObjects.h"

class InputData
{
public:
	InputData();

	DataGroup getData()  const
	{
		return data;
	}

private:
	DataGroup data;
};

