#include <stdio.h>
#include <assert.h>
#include "pet.h"

static void test_tick_increases_hunger(void)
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
}

static void test_feeding(void)
{
	Pet pet;
	pet_init(&pet);
	pet.hunger = PET_HUNGER_MAX;
	pet_feed(&pet);
	assert(pet.hunger == PET_HUNGER_MAX - PET_FEED_AMOUNT);
}

static void test_feeding_below_feed_amount(void)
{
	Pet pet;
	pet_init(&pet);
	pet.hunger = PET_FEED_AMOUNT - 1;
	pet_feed(&pet);
	assert(pet.hunger == 0);
}

static void test_feeding_at_zero(void)
{
	Pet pet;
	pet_init(&pet);
	pet_feed(&pet);
	assert(pet.hunger == 0);
}

int main(void)
{
	test_tick_increases_hunger();
	test_feeding();
	test_feeding_below_feed_amount();
	test_feeding_at_zero();
	printf("All tests passed\n");
	return 0;
}
