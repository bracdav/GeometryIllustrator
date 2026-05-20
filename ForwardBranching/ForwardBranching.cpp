// ForwardBranching.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>

#include <memory>

#include "Object.h"

int main()
{
    DataSquare data;
    std::shared_ptr<Object> ptr = std::make_shared<Object>(data);
}
