#ifndef UI_H
#define UI_H
#include "pet.h"

typedef enum
{
	BUTTON_NONE,
	BUTTON_FEED,
	BUTTON_QUIT,
} Button;

Button ui_read_button(void);

void ui_sleep(int ms);

void ui_draw(const Pet *pet);

#endif