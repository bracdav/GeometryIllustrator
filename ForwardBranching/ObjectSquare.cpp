#include "ObjectSquare.h"

void ObjectSquare::CalculateGeometryEntities() 
{
	circumference = 4 * data.sideLength;
	area = data.sideLength * data.sideLength;

}

std::string ObjectSquare::CreateReport() 
{
	return "square,";
}
