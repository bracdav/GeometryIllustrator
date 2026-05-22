#pragma once
#include "Object.h"
#include "../Common/TemplateObjects.h"


class ObjectSquare : public Object
{
public:
	ObjectSquare(DataSquare const& d) : data(d) {}

	void CalculateGeometryEntities() override;
	std::string CreateReport() override;

private:
	DataSquare data;

	double circumference = 0.0;
	double area = 0.0;
};

