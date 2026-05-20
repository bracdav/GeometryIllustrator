#include "Object.h"
#include "TemplateObjects.h"

#include "ObjectSquare.h"
#include "ObjectCube.h"

#include "ObjectCircle.h"
#include "ObjectSphere.h"

#include "ObjectGroup.h"

#include <memory>
#include <vector>

Object::Object(DataSquare data)
{
    forwardPtr = std::make_shared<ObjectSquare>(data);
}

Object::Object(DataCube data)
{
    forwardPtr = std::make_shared<ObjectCube>(data);
}


Object::Object(DataCircle data)
{
    forwardPtr = std::make_shared<ObjectCircle>(data);
}

Object::Object(DataSphere data)
{
    forwardPtr = std::make_shared<ObjectSphere>(data);
}

Object::Object(DataGroup data)
{
    forwardPtr = std::make_shared<ObjectGroup>(data);
}

void Object::CreateHeader() 
{
    header = "Object, size, circumference, area, volume\n";
}

void Object::CalculateGeometryEntities()
{
    if (forwardPtr) {
        forwardPtr->CalculateGeometryEntities();
    }
}

std::string Object::CreateReport()
{
    if (forwardPtr) {
        return forwardPtr->CreateReport();
    }
    return "";
}