#ifndef UI_H
#define UI_H

typedef enum
{
	BUTTON_NONE,
	BUTTON_FEED,
	BUTTON_QUIT,
} Button;

Button ui_read_button(void);

void ui_sleep(int ms);

#endif