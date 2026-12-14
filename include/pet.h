#ifndef PET_H
#define PET_H
#define PET_HUNGER_MAX 100
#define PET_FEED_AMOUNT 20

typedef struct
{
	int hunger;
} Pet;

void pet_init(Pet *pet);

void pet_tick(Pet *pet);

void pet_feed(Pet *pet);

#endif