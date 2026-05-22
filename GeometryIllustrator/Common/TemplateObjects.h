#pragma once
#include <memory>
#include <vector>
#include "../Utils/GeomUtils.h"
#include "../Geometries/Object.h"

struct DataObject
{
	static Point3D viewOrigin;
	static Point3D viewDirection;
	Point3D direction;

	void normalizeInputDirection()
	{
		direction = GeomUtils::normalizePoint3D(direction);
	}
};

struct DataCircle :DataObject
{
	Point3D offset;
	double diameter = 0.0;
};

struct DataSphere : DataCircle 
{
	//for now gets everything needed from DataCircle
};

struct DataSquare :DataObject
{
	Point3D offset;
	double sideLength = 0.0;
};

struct DataCube : DataSquare
{
	//for now gets everything from needed from DataSquare
};

struct DataGroup : DataObject
{
	std::vector<std::shared_ptr<Object>> members;

	DataGroup() = default;

	DataGroup(std::initializer_list<std::shared_ptr<Object>> const& list) : members(list) {}
};