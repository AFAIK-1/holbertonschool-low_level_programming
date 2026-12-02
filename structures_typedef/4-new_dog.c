#include "dog.h"

dog_t *new_dog(char *name, float age, char *owner)
{
	dog_t *doggo;

	doggo = malloc(sizeof(*doggo));
	if (!doggo)
		return (NULL);

	doggo->name = name;
	doggo->age = age;
	doggo->owner = owner;
	return(doggo);
}
