#include <stdio.h>
#include <assert.h>
#include "pet.h"

int main(void)
{
	Pet pet;
	pet_init(&pet);

	for (int i = 0; i < PET_HUNGER_MAX; i++)
	{
		assert(pet.hunger == i);
		pet_tick(&pet);
	}

	for (int i = PET_HUNGER_MAX; i < PET_HUNGER_MAX * 2; i++)
	{
		assert(pet.hunger == PET_HUNGER_MAX);
		pet_tick(&pet);
	}

	printf("All tests passed\n");
	return 0;
}
