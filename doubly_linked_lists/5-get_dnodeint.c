#include <stdlib.h>
#include "lists.h"

/**
 * get_dnodeint_at_index - get an node at index position
 * @head: pointer to the start of the nodes
 * @index: The index of the node to get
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
