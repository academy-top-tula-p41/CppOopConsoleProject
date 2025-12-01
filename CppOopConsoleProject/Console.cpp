#include "Console.h"

Console::Console(std::string title)
{
	this->descriptor = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleTitleA(title.c_str());
}

HANDLE& Console::Descriptor()
{
	return descriptor;
}

void Console::Clear()
{
	std::system("cls");
}

void Console::CursorPosition(Position position)
{
	coordinate.X = position.column;
	coordinate.Y = position.row;
	SetConsoleCursorPosition(descriptor, coordinate);
}

void Console::Write(std::string message)
{
	LPDWORD writted{};
	WriteConsoleA(descriptor, message.c_str(), message.length(), writted, nullptr);
}
