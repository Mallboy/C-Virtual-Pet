#ifndef PET_H
#define PET_H
#define PET_HUNGER_MAX 100

typedef struct
{
	int hunger;
} Pet;

void pet_init(Pet *pet);

void pet_tick(Pet *pet);

#endif