#pragma once
#include "Object.h"
#include "../Common/TemplateObjects.h"


class ObjectSphere : public Object
{
public:
	ObjectSphere(DataSphere const& d) :data(d) {}

	void CalculateGeometryEntities() override;
	std::string CreateReport() override;

private:
	DataSphere data;

	double area = 0.0;
	double volume = 0.0;
};

