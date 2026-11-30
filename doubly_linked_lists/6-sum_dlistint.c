#include <stdio.h>
#include "lists.h"

/**
 * sum_dlistint - return the sum of "n" in the list
 * @head: pointer to the start of the nodes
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
