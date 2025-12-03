#pragma once
#include "Console.h"

enum class KeyCode
{
	ArrowUp = 72,
	ArrowRight = 77,
	ArrayDown = 80,
	ArrayLeft = 75,

	Enter = 13,
	Esc = 27,
	Space = 32,

	F1 = 59,
	F2 = 60,
	F3 = 61
};

enum Border
{
	TopLeft,
	TopCenter,
	TopRight,
	MiddleLeft,
	MiddleCenter,
	MiddleRight,
	BottomLeft,
	BottomCenter,
	BottomRight,
	Horizontal,
	Vertical,
	Cross = 4
};

enum class BorderStyle
{
	None,
	Single,
	Double
};

class WindowConsole
{
protected:
	Console* console{};

	Position position{};
	Size size{};

	BorderStyle borderStyle{};

	Colors background{ Colors::Black };
	Colors foreground{ Colors::White };

	std::string title{ "" };

	bool isShow{};

	CHAR_INFO* bufferSaved;
	CHAR_INFO* bufferWindow;

public:
	WindowConsole(Console* console);
	WindowConsole(Console* console, Position position, Size size);

	Position& WinPosition();
	int& Row();
	int& Column();

	Size WinSize() const;
	int Width() const;
	int Height() const;

	BorderStyle& Style();

	Colors& Background();
	Colors& Foreground();

	std::string& Title();

	bool IsShow() const;

	/*virtual void Show();
	virtual void Hide();*/

	virtual ~WindowConsole();
};

