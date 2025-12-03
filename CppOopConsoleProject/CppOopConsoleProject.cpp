#include <iostream>
#include "Console.h"

void ExampleOne();

int main()
{
	Console console;
	/*console.Rectangle({ 3, 5 }, { 40, 10 }, Colors::Red);
	console.Rectangle({ 5, 10 }, { 40, 10 }, Colors::Blue);*/

	int key;
	while ((key = console.GetChar()) != 27)
		std::cout << std::to_string(key) << " ";
		
}

void ExampleOne()
{
	Console console("My Console");
	console.CursorPosition({ 1, 5 });
	console.Write("Hello world");

	console.Foreground(Colors::White);
	console.WritePosition({ 2, 5 }, "Hello world");

	console.Background(Colors::Red);
	console.WritePosition({ 3, 5 }, "Hello world");

	console.Foreground(Colors::Yellow);
	console.WritePosition({ 4, 5 }, "Hello world");

	int key{};
	int row{ 5 };
	while ((key = console.GetChar()) != 27)
	{
		console.WritePosition({ row++, 5 }, std::to_string(key));
	}
}
