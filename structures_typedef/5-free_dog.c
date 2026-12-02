#include "dog.h"

/**
 * free_dog - frees dogs woo
 * @d: the doggo
 *
 * Return: nothing
 */
void free_dog(dog_t *d)
{
	if (d == NULL)
		return;

	free(d->name);
	free(d->owner);
	free(d);
}
