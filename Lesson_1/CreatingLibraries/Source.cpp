#include <iostream>
#include <windows.h>
#include <string>
#include "StaticLibraryHello.h"

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	std::string line;
	std::cout << "¬ведите им€: ";
	std::getline(std::cin, line);  
	StaticLibraryHello::Greeter Hello{};
	Hello.greet(line);
	
	return EXIT_SUCCESS;
}