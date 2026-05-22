#pragma once
#include "Object.h"
#include "../Common/TemplateObjects.h"


class ObjectCircle : public Object
{
public:
	ObjectCircle(DataCircle const& d) :data(d) {}

	void CalculateGeometryEntities() override;
	std::string CreateReport() override;

private:
	DataCircle data;

	double circumference = 0.0;
	double area = 0.0;

};