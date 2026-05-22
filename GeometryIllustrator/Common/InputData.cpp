#include "InputData.h"
#include "../Geometries/ObjectSquare.h"
#include "../Geometries/ObjectCube.h"

#include "../Geometries/ObjectCircle.h"
#include "../Geometries/ObjectSphere.h"

#include <iostream>
#include <string>

InputData::InputData() 
{
    DataSquare sq;
    sq.sideLength = 5.0;
    sq.offset = { 0.0, 0.0, 0.0 };
    auto squareComponent = std::make_shared<ObjectSquare>(sq);

    DataCube cu;
    cu.sideLength = 5.0;
    cu.offset = { 0.0, 0.0, 0.0 };
    auto cubeComponent = std::make_shared<ObjectCube>(cu);

    DataCircle ci;
    ci.diameter = 5.0;
    ci.direction = { 1.0, 1.0, 1.0 };
    ci.normalizeInputDirection();
    ci.offset = { 0.0, 0.0, 0.0 };
    auto circleComponent = std::make_shared<ObjectCircle>(ci);

    DataSphere sp;
    sp.diameter = 5.0;
    sp.offset = { 0.0, 0.0, 0.0 };
    auto sphereComponent = std::make_shared<ObjectSphere>(sp);

    std::shared_ptr<Object> singleSquareObj = std::make_shared<Object>(DataGroup{ squareComponent });

    data.members.push_back(squareComponent);
    data.members.push_back(cubeComponent);
    data.members.push_back(circleComponent);
    data.members.push_back(sphereComponent);
}