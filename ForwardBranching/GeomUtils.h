#pragma once

struct Point3D 
{
	double x = 0.0;
	double y = 0.0;
	double z = 0.0;
};

class GeomUtils
{
public:
	static Point3D normalizePoint3D(Point3D const& vector);
};

