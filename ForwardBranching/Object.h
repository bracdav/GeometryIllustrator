#pragma once
#include <iostream>
#include <memory>
#include "GeomUtils.h"
#include <string>
#include <vector>

struct DataCircle;
struct DataSquare;
struct DataCube;
struct DataSphere;
struct DataGroup;

class ObjectCircle;
class ObjectSquare;
class ObjectCube;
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


	//Geometries
	Object(DataSquare data);
	Object(DataCube data);

	Object(DataCircle data);
	Object(DataSphere data);

	friend class ObjectGroup;
};