#include <iostream>
#include <windows.h>
#include <string>
#include "CMakeDynamicLibrary.h"

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	std::string line;
	std::cout << "Введите имя: ";
	std::getline(std::cin, line);
	DynamicLibrary::Leaver Hello{};
	Hello.leave(line);

    std::cout << "\nНажмите Enter для выхода...";
	std::cin.get();

	return EXIT_SUCCESS;
}