#include "GeomUtils.h"
#include <cmath>

Point3D GeomUtils::normalizePoint3D(Point3D const& vector) 
{
	double norm_const = std::sqrt(vector.x * vector.x + vector.y * vector.y + vector.z * vector.z);

	auto result = vector;
	result.x = vector.x / norm_const;
	result.y = vector.y / norm_const;
	result.z = vector.z / norm_const;

	return result;
}