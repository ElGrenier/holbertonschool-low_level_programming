#include <stdlib.h>
#include "lists.h"

/**
 * add_dnodeint_end - add a new node at the end of the list
 * @head: pointer to the start of the nodes
 * @n: an int inside the new node
 *
 * Return: A new dlistint_t node
 */
dlistint_t *add_dnodeint_end(dlistint_t **head, const int n)
{
	dlistint_t *new;
	dlistint_t *temp;

	temp = *head;
	new = malloc(sizeof(dlistint_t));
	if (new == NULL)
		return (NULL);

	new->n = n;
	
	new->next = NULL;
	if (*head == NULL)
		*head = new;
	else
	{
		while (temp->next != NULL)
		{
			temp = temp->next;
		}
		temp->next = new;
		new->prev = temp;
	}

	return (new);
}
