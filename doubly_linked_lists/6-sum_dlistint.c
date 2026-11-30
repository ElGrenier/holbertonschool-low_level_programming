#include <stdio.h>
#include "lists.h"

/**
 * dlistint_len - return the lenght of the list
 * @h: pointer to the start of the nodes
 *
 * Return: size_t count of nodes
 */
int sum_dlistint(dlistint_t *head)
{
	int count = 0;

	while (head != NULL)
	{
		count += head->n;
		head = head->next;
	}
	return (count);
}
