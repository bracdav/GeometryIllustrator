#pragma once
#include "GeomUtils.h"

struct DataObject
{
	Point3D offset;

	Point3D viewOrigin;
	Point3D viewDirection;
};

struct DataCircle :DataObject
{
	double diameter = 0.0;
};

struct DataSquare :DataObject
{
	double sideLength = 0.0;
};

