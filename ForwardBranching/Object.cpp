#include "Object.h"
#include "TemplateObjects.h"
#include "ObjectSquare.h" 
#include "ObjectCircle.h"

Object::Object(DataCircle data)
{
    forwardPtr = std::make_shared<ObjectCircle>(data);
}

Object::Object(DataSquare data)
{
    forwardPtr = std::make_shared<ObjectSquare>(data);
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