#ifndef DYNAMICLIBRARY_H
#define DYNAMICLIBRARY_H
#include <string>

#ifdef DYNAMICLIBRARY_EXPORTS     // стандартный макрос для динамич. библиотек
#define LIBRARYHELLO_API __declspec(dllexport) // LIBRARYHELLO_API придуманное обозначение
#else
#define LIBRARYHELLO_API __declspec(dllimport)
#endif
namespace DynamicLibrary
{
	class LIBRARYHELLO_API Leaver
	{
	public:
		void leave(std::string name);
	};
}

#endif 

