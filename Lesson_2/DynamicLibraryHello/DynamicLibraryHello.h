#ifndef DYNAMICLIBRARYHELLO_H
#define DYNAMICLIBRARYHELLO_H
#include <string>

#ifdef DYNAMICLIBRARYHELLO_EXPORTS     // стандартный макрос для динамич. библиотек
#define LIBRARYHELLO_API __declspec(dllexport) // LIBRARYHELLO_API придуманное обозначение
#else
#define LIBRARYHELLO_API __declspec(dllimport)
#endif

namespace DynamicLibraryHello
{
	class LIBRARYHELLO_API Leaver
	{
	public:
		void leave(std::string name);
	};
}

#endif 

