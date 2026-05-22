#include "ObjectSphere.h"
#include <numbers>

void ObjectSphere::CalculateGeometryEntities()
{
	area = 4 * data.diameter * data.diameter * std::numbers::pi;
	volume = data.diameter * data.diameter * data.diameter / 6 * std::numbers::pi;
}

std::string ObjectSphere::CreateReport()
{
	return "Sphere," + std::to_string(data.diameter) + ", 0.0" + ", " + std::to_string(area) + "," + std::to_string(volume) + "\n";
}
