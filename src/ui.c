#include <stdio.h>
#include <conio.h>
#include <windows.h>
#include "ui.h"

#define UI_WIPE_TEXT "\x1b[2J\x1b[H"
#define HUNGER_THRESHOLD (PET_HUNGER_MAX / 2)
#define BAR_WIDTH 10
#define ART_ROWS 5

#define BUTTON_KEY_FEED 'a'
#define BUTTON_KEY_QUIT 'q'

Button ui_read_button(void)
{
	if (!_kbhit())
	{
		return BUTTON_NONE;
	}

	switch (_getch())
	{
	case BUTTON_KEY_FEED:
		return BUTTON_FEED;
	case BUTTON_KEY_QUIT:
		return BUTTON_QUIT;
	default:
		return BUTTON_NONE;
	}
}

void ui_sleep(int ms)
{
	Sleep(ms);
}

static const char *PET_NORMAL[ART_ROWS] = {"    _____  ", "^..^     \\9", "(oo)_____/ ", "   WW  WW", ""};
static const char *PET_HUNGRY[ART_ROWS] = {"    _____  ", "^..^     \\9", "(oo)     | ", " O  _____/ ", "   WW  WW"};

void ui_draw(const Pet *pet)
{
	const char **art = (pet->hunger > HUNGER_THRESHOLD) ? PET_HUNGRY : PET_NORMAL;

	char bar[BAR_WIDTH + 1];
	int filled = (pet->hunger * BAR_WIDTH) / PET_HUNGER_MAX;
	for (int i = 0; i < BAR_WIDTH; i++)
	{
		bar[i] = i < filled ? '#' : '.';
	}
	bar[BAR_WIDTH] = '\0';

	printf(UI_WIPE_TEXT);
	for (int row = 0; row < ART_ROWS; row++)
	{
		printf("%s\n", art[row]);
	}
	printf("[%s]\n", bar);
	printf("%c: feed		%c: quit\n", BUTTON_KEY_FEED, BUTTON_KEY_QUIT);
}