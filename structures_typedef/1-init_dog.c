#include "dog.h"
#include <stdio.h>

/**
 * init_dog - initialises a variable of type struct dog
 * @d: type of dog
 * @name: d's name
 * @age: d's age
 * @owner: d's owner
 */
void init_dog(struct dog *d, char *name, float age, char *owner)
{
	if (d == NULL)
		return;

	d->name = name;
	d->age = age;
	d->owner = owner;
}
