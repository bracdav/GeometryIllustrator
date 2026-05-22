#include "ObjectGroup.h"


void ObjectGroup::CalculateGeometryEntities()
{
    // Nutzt die Objekte aus dem übergebenen Template
    for (auto const& obj : data.members)
    {
        if (obj) {
            obj->CalculateGeometryEntities();
        }
    }
}

std::string ObjectGroup::CreateReport()
{
    std::string report = "";
    for (auto const& obj : data.members)
    {
        if (obj) {
            report += obj->CreateReport() + " ";
        }
    }
    return report;
}