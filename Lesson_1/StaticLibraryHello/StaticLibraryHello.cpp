#include "StaticLibraryHello.h"
#include <string>
#include <windows.h>
#include <iostream>


void StaticLibraryHello::Greeter::greet(std::string name)
{
    std::cout << "Здравствуйте, " << name << "!" << std::endl;
};