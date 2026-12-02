#include "dog.h"

dog_t *new_dog(char *name, float age, char *owner)
{
	dog_t *doggo;
	int name_len, owner_len;

	doggo = malloc(sizeof(*doggo));
	if (!doggo)
		return (NULL);

	for (name_len = 0; name[name_len] != '\0'; name_len++)
		;

	for (owner_len = 0; owner[owner_len] != '\0'; owner_len++)
		;

	doggo->name = malloc(name_len + 1);
	strcpy(doggo->name, name);
	doggo->age = age;
	doggo->owner = malloc(owner_len + 1);
	strcpy(doggo->owner, owner);
	return(doggo);
}
