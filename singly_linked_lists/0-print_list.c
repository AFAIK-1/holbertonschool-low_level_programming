#include "lists.h"

/**
 * print_list - prints all the elements of list_t
 * @h - pointer to list_t head
 *
 * Return: size_t of list_t, which is num of nodes
 */
size_t print_list(const list_t *h)
{
	size_t count;

	for (count = 0; h != NULL; count++)
	{
		if (h->str == NULL)
			printf("[0] (nil)\n");
		else
			printf("[%u] %s\n", current->len, current->str);

		h = h->next;
	}
	return (count);
}
