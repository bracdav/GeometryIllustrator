#pragma once
#include "Object.h"
#include "../Common/TemplateObjects.h"
#include <vector>
#include <memory>


class ObjectGroup : public Object
{
public:
	ObjectGroup(DataGroup const& d) : data(d) {}

	void CalculateGeometryEntities() override;
	std::string CreateReport() override;

protected:
	DataGroup data;
};

