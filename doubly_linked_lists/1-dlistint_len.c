#include <stdio.h>
#include "lists.h"

/**
 * dlistint_len - return the lenght of the list
 * @h: pointer to the start of the nodes
 *
 * Return: size_t count of nodes
 */
size_t dlistint_len(const dlistint_t *h)
{
	size_t count = 0;

	while (h != NULL)
	{
		count += 1;
		h = h->next;
	}
	return (count);
}
