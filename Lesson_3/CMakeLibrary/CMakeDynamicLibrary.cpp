#include "CMakeDynamicLibrary.h"
#include <string>
#include <windows.h>
#include <iostream>


void DynamicLibrary::Leaver::leave(std::string name)
{
    std::cout << "До свидания, " << name << "!" << std::endl;
}