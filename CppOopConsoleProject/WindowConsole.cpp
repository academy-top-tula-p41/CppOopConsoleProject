#include "WindowConsole.h"

WindowConsole::WindowConsole(Console* console) 
	: WindowConsole(console, {0, 0}, {1, 1}) { }

WindowConsole::WindowConsole(Console* console, Position position, Size size)
	: console{ console }, position{ position }, size{ size }
{
	bufferSaved = new CHAR_INFO[size.width * size.height];
	bufferWindow = new CHAR_INFO[size.width * size.height];
}

Position& WindowConsole::WinPosition() { return this->position; }

int& WindowConsole::Row() { return this->position.row; }

int& WindowConsole::Column() { return this->position.column; }

Size WindowConsole::WinSize() const { return this->size; }

int WindowConsole::Width() const { return this->size.width; }

int WindowConsole::Height() const { return this->size.height; }

BorderStyle& WindowConsole::Style() { return this->borderStyle; }

Colors& WindowConsole::Background() { return this->background; }

Colors& WindowConsole::Foreground() { return this->foreground; }

std::string& WindowConsole::Title() { return this->title; }

bool WindowConsole::IsShow() const { return this->isShow; }

WindowConsole::~WindowConsole()
{
	delete[] bufferWindow;
	delete[] bufferSaved;
}
