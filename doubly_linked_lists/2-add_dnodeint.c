#include <stdio.h>
#include "lists.h"

/**
 * dlistint_len - return the lenght of the list
 * @h: pointer to the start of the nodes
 *
 * Return: size_t count of nodes
 */
dlistint_t *add_dnodeint(dlistint_t **head, const int n)
{
	dlistint_t *new;

	new = malloc(sizeof(dlistint_t));
	if (new == NULL)
		return (NULL);
	
	
	new->n;

	new->next = *head;
	new->prev = NULL;
	*head = new;

	return (new);
}
