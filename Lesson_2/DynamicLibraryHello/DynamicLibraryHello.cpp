#include <string>
#include <windows.h>
#include <iostream>
#include "DynamicLibraryHello.h"


void DynamicLibraryHello::Leaver::leave(std::string name)
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    std::cout << "Здравствуйте, " << name << "!" << std::endl;
};