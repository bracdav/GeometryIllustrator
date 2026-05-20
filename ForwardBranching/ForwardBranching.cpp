// ForwardBranching.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#include <iostream>

#include <memory>

#include "Base.h"

int main()
{
    DataA data;
    std::shared_ptr<Base> ptr = std::make_shared<Base>(data);
}
