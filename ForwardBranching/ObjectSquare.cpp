#include "ObjectSquare.h"

void ObjectSquare::CalculateGeometryEntities() 
{
	circumference = 4 * data.sideLength;
	area = data.sideLength * data.sideLength;

}

std::string ObjectSquare::CreateReport() 
{
	return "Square," + std::to_string(data.sideLength) + ", " + std::to_string(circumference) + ", " + std::to_string(area) + ", 0\n";
}
