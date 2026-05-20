#pragma once
#include <iostream>
#include <memory>
#include "GeomUtils.h"
#include <string>

struct DataCircle;
struct DataSquare;

class ObjectCircle;
class ObjectSquare;

class Object
{
public:
	Object(DataCircle data);
	Object(DataSquare data);
	Object() = default;

	void virtual CalculateGeometryEntities();
	std::string virtual CreateReport();
	
	void CreateHeader();
	std::string GetHeader() { return header; }

protected:
	std::shared_ptr<Object> forwardPtr;

	std::string header;
};