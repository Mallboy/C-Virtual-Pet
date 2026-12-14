#include <conio.h>
#include <windows.h>
#include "ui.h"

Button ui_read_button(void)
{
	if (!_kbhit())
	{
		return BUTTON_NONE;
	}

	switch (_getch())
	{
	case 'a':
		return BUTTON_FEED;
	case 'q':
		return BUTTON_QUIT;
	default:
		return BUTTON_NONE;
	}
}

void ui_sleep(int ms)
{
	Sleep(ms);
}