#include <stdio.h>
#include "lists.h"

/**
 * print_dlistint - print the full doubly linked list
 * @h: pointer to the start of the nodes
 *
 * Return: size_t count of nodes
 */
size_t print_dlistint(const dlistint_t *h)
{
	size_t count = 0;

	while (h != NULL)
	{
		count += 1;
		printf("%i\n", h->n);
		h = h->next;
	}
	return (count);
}
