#pragma once
#include <iostream>
#include <memory>
#include "GeomUtils.h"
#include <string>
#include <vector>

struct DataCircle;
struct DataSquare;
struct DataSphere;
struct DataGroup;

class ObjectCircle;
class ObjectSquare;
class ObjectSphere;

class Object
{
public:
	Object(DataGroup ptrVectorData);
	Object() = default;

	void virtual CalculateGeometryEntities();
	std::string virtual CreateReport();
	
	void CreateHeader();
	std::string GetHeader() { return header; }

protected:
	std::shared_ptr<Object> forwardPtr;
	std::string header;

	Object(DataCircle data);
	Object(DataSquare data);
	Object(DataSphere data);

	friend class ObjectGroup;
};