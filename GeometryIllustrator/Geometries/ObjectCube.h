#pragma once
#include "Object.h"
#include "../Common/TemplateObjects.h"

class ObjectCube : public Object
{
public:
	ObjectCube(DataCube const& d) : data(d) {}

	void CalculateGeometryEntities() override;
	std::string CreateReport() override;

private:
	DataCube data;

	double circumference = 0.0;
	double area = 0.0;
	double volume = 0.0;
};

