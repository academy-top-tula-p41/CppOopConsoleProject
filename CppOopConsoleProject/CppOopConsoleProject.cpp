#include <iostream>
#include "WindowConsole.h"

void ExampleOne();

int main()
{
	Console console;

	console.Background(Colors::DarkCyan);
	console.Foreground(Colors::DarkYellow);
	console.Clear();
	
	DWORD count;
	FillConsoleOutputCharacterA(console.Descriptor(), '#', 300, { 5, 10 }, &count);

	/*console.Rectangle({ 3, 5 }, { 40, 10 }, Colors::Red);
	console.Rectangle({ 5, 10 }, { 40, 10 }, Colors::Blue);*/
	WindowConsole windowRed(&console, { 5, 5 }, { 40, 10 });
	windowRed.Background() = Colors::Red;
	windowRed.Foreground() = Colors::Black;
	windowRed.Style() = BorderStyle::Single;
	windowRed.IsShadow() = true;
	windowRed.Title() = "Window Red";
	windowRed.Show();

	WindowConsole windowBlue(&console, { 7, 10 }, { 40, 10 });
	windowBlue.Background() = Colors::Blue;
	windowBlue.Foreground() = Colors::White;
	windowBlue.Style() = BorderStyle::Double;
	windowBlue.IsShadow() = true;
	windowBlue.Title() = "Hello world";
	windowBlue.Show();

	KeyCode key{};

	while (key != KeyCode::Esc)
	{
		if (console.KeyPressed())
		{
			key = (KeyCode)console.GetChar();
			windowBlue.Hide();

			switch (key)
			{
			case KeyCode::ArrowUp: windowBlue.Row()--;
				break;
			case KeyCode::ArrowRight: windowBlue.Column()++;
				break;
			case KeyCode::ArrayDown: windowBlue.Row()++;
				break;
			case KeyCode::ArrayLeft: windowBlue.Column()--;
				break;
			
			default:
				break;
			}

			windowBlue.Show();
		}
	}
		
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
