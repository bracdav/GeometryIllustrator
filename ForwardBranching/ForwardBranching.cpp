// ForwardBranching.cpp
#include <iostream>
#include <memory>
#include "Object.h"
#include "GeomUtils.h"
#include "TemplateObjects.h"
#include "InputData.h"


int main()
{
    InputData groupData;

    std::shared_ptr<Object> myComplexShape = std::make_shared<Object>(groupData.getData());

    myComplexShape->CalculateGeometryEntities();

    myComplexShape->CreateHeader();
    auto report = myComplexShape->GetHeader();
    report += myComplexShape->CreateReport();

    std::cout << report << std::endl;

    return 0;
}