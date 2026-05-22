#include "ObjectCube.h"

void ObjectCube::CalculateGeometryEntities()
{
	circumference = 12 * data.sideLength;
	area = 6 * data.sideLength * data.sideLength;
	volume = data.sideLength * data.sideLength * data.sideLength;
}

std::string ObjectCube::CreateReport()
{
	return "Cube," + std::to_string(data.sideLength) + ", " + std::to_string(circumference) + ", " + std::to_string(area) + ", " + std::to_string(volume) + "\n";
}
