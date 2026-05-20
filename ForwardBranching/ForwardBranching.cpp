// ForwardBranching.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>

#include <memory>

#include "Object.h"
#include "GeomUtils.h"
#include "TemplateObjects.h"

int main()
{
    DataCircle data;
    data.diameter = 5.0;

    std::shared_ptr<Object> ptr = std::make_shared<Object>(data);

    ptr->CalculateGeometryEntities();
    ptr->CreateHeader();

    auto const report = ptr->GetHeader() + ptr->CreateReport();

    std::cout << report << std::endl;
}
