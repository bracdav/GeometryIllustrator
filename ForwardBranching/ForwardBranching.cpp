// ForwardBranching.cpp
#include <iostream>
#include <memory>
#include "Object.h"
#include "GeomUtils.h"
#include "TemplateObjects.h"
#include "ObjectSquare.h"
#include "ObjectCircle.h"
int main()
{
    DataSquare sq; 
    sq.sideLength = 5.0;
    sq.offset = { 0.0, 0.0, 0.0 };
    auto squareComponent = std::make_shared<ObjectSquare>(sq);

    DataCircle ci; 
    ci.diameter = 3.0;
    ci.offset = { 0.0, 0.0, 0.0 };
    auto circleComponent = std::make_shared<ObjectCircle>(ci);

    std::shared_ptr<Object> singleSquareObj = std::make_shared<Object>(DataGroup{ squareComponent });

    DataGroup groupData;
    groupData.members.push_back(squareComponent);
    groupData.members.push_back(circleComponent);

    std::shared_ptr<Object> myComplexShape = std::make_shared<Object>(groupData);

    myComplexShape->CalculateGeometryEntities();

    myComplexShape->CreateHeader();
    auto report = myComplexShape->GetHeader();
    report += myComplexShape->CreateReport();

    std::cout << report << std::endl;

    return 0;
}