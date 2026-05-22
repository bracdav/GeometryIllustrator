#pragma once
#include <iostream>
#include <memory>
#include "../Utils/GeomUtils.h"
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
	Object(DataGroup const& ptrVectorData);
	Object() = default;

	void virtual CalculateGeometryEntities();
	std::string virtual CreateReport();
	
	void CreateHeader();
	std::string GetHeader() const { return header; }

protected:
	std::shared_ptr<Object> forwardPtr;
	std::string header;


	//Geometries
	Object(DataSquare const& data);
	Object(DataCube const& data);

	Object(DataCircle const& data);
	Object(DataSphere const& data);

	friend class ObjectGroup;
};