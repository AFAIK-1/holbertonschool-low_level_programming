#include "dog.h"

dog_t *new_dog(char *name, float age, char *owner)
{
	dog_t *doggo;

	doggo = malloc(sizeof(*doggo));
	if (!doggo)
		return (NULL);

	doggo->name = malloc(strlen(name) + 1);
	strcpy(doggo->name, name);
	doggo->age = age;
	doggo->owner = malloc(strlen(name) + 1);
	strcpy(doggo->owner, owner);
	return(doggo);
}
