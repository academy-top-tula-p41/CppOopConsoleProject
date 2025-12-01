#include <iostream>
#include "Console.h"

int main()
{

	Console console("My Console");
	console.CursorPosition({ 10, 30 });
	console.Write("Hello world");
}
