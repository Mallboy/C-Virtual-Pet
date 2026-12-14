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

void pet_feed(Pet *pet)
{
	pet->hunger = (pet->hunger - PET_FEED_AMOUNT > 0)
										? pet->hunger - PET_FEED_AMOUNT
										: 0;
}