#include "dog.h"

/**
 * new_dog - creates a new doggo
 * @name: name of new doggo
 * @age: age of new doggo
 * @owner: age of doggo's owner
 *
 * Return: doggo
 */
dog_t *new_dog(char *name, float age, char *owner)
{
	dog_t *doggo;
	int i, name_len, owner_len;

	doggo = malloc(sizeof(*doggo));
	if (!doggo)
		return (NULL);

	for (name_len = 0; name[name_len] != '\0'; name_len++)
		;

	for (owner_len = 0; owner[owner_len] != '\0'; owner_len++)
		;

	doggo->name = malloc(name_len + 1);
	if (!doggo->name)
	{
		free(doggo);
		return (NULL);
	}

	for (i = 0; i <= name_len; i++)
		doggo->name[i] = name[i];

	doggo->age = age;

	doggo->owner = malloc(owner_len + 1);
	if (!doggo->owner)
	{
		free(doggo->name);
		free(doggo);
		return (NULL);
	}

	for (i = 0; i <= owner_len; i++)
		doggo->owner[i] = owner[i];

	return (doggo);
}
