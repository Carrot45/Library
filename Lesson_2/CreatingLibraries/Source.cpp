#include <iostream>
#include <windows.h>
#include <string>
#include "DynamicLibraryHello.h"

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	std::string line;
	std::cout << "Введите имя: ";
	std::getline(std::cin, line);
	DynamicLibraryHello::Leaver Hello{};
	Hello.leave(line);
	return EXIT_SUCCESS;
}