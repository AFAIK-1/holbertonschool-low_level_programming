#include "lists.h"

/**
 * list_len - returns the count of elements in a list
 * @h: pointer to head
 *
 * Return: count or number of nodes
 */
size_t list_len(const list_t *h)
{
	size_t count;

	count = 0;
	while (h != NULL)
	{
		count++;
		h = h->next;
	}
	return (count);
}
