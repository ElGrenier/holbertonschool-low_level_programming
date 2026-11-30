#include <stdlib.h>
#include "lists.h"

/**
 * free_dlistint - free a double linked list
 * @head: pointer to the start of the nodes
 *
 * Return: Nothing
 */
dlistint_t *get_dnodeint_at_index(dlistint_t *head, unsigned int index)
{
	unsigned int i = 0;

	while (i != index && head != NULL)
	{
		head = head->next;
		i++;
	}

	if (head == NULL)
		return (NULL);

	if (i == index)
	{
		return (head);
	}
	return (NULL);
}
