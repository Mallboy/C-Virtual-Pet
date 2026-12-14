#include "pet.h"

void pet_init(Pet *pet)
{
	pet->hunger = 0;
}

void pet_tick(Pet *pet)
{
	if (pet->hunger < PET_HUNGER_MAX)
	{
		pet->hunger++;
	}
}