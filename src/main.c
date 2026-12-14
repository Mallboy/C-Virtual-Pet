#include <stdio.h>
#include "pet.h"

int main(void)
{
	Pet pet;
	pet_init(&pet);

	printf("Pet Hunger: %d\n", pet.hunger);
	return 0;
}
