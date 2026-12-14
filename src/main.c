#include <stdio.h>
#include "pet.h"
#include "ui.h"

#define LOOP_MS 100
#define LOOPS_PER_TICK 10

int main(void)
{
	Pet pet;
	pet_init(&pet);

	int loopCounter = 0;
	while (1)
	{
		loopCounter = (loopCounter + 1) % LOOPS_PER_TICK;
		if (loopCounter == 0)
		{
			pet_tick(&pet);
			printf("Pet Hunger: %d\n", pet.hunger);
		}

		Button button = ui_read_button();

		if (button == BUTTON_QUIT)
		{
			break;
		}
		else if (button == BUTTON_FEED)
		{
			pet_feed(&pet);
			printf("Pet Hunger: %d\n", pet.hunger);
		}

		ui_sleep(LOOP_MS);
	}

	return 0;
}
