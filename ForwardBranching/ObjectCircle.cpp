#include "ObjectCircle.h"
#include <numbers>

void ObjectCircle::CalculateGeometryEntities()
{
	circumference = data.diameter * std::numbers::pi;
	area = data.diameter * data.diameter / 4 * std::numbers::pi;
}

std::string ObjectCircle::CreateReport() 
{
	return "Circle,";
}