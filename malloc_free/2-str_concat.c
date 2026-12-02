#include "main.h"
#include <stdio.h>
#include <stdlib.h>

/**
 * *str_concat - concatenates s1 and s2 together
 * @s1: source string 1
 * @s2: source string 2
 *
 * Return: concatenated str, NULL if malloc() fails
 */
char *str_concat(char *s1, char *s2)
{
	char *str;
	int i, len1, len2;

	if (s1 == NULL)
		s1 = "";

	if (s2 == NULL)
		s2 = "";

	for (len1 = 0; s1[len1] != '\0'; len1++)
		;

	for (len2 = 0; s2[len2] != '\0'; len2++)
		;

	str = malloc((len1 + len2 + 1) * sizeof(char));

	if (str == NULL)
		return (NULL);

	for (i = 0; i < len1; i++)
		str[i] = s1[i];

	for (; i < (len1 + len2); i++)
		str[i] = s2[i - len1];

	str[i] = '\0';

	return (str);
}
