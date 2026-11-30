#include <stdlib.h>
#include "lists.h"

/**
 * delete_dnodeint_at_index - remove a node
 * @head: pointer to the start of the nodes
 * @index: index to remove
 *  *
 * Return: An int (1 is succeed, -1 is failed)
 */
int delete_dnodeint_at_index(dlistint_t **head, unsigned int index)
{
	dlistint_t *removed;
	dlistint_t *temp;
	unsigned int i;


	if (head == NULL || *head == NULL)
		return (-1);


    if (index == 0)
    {
        temp = (*head)->next;
        free(*head);
        *head = temp;
        if (temp != NULL)
            temp->prev = NULL;
        return (1);
    }

	temp = *head;
	/* aller au nœud juste avant celui à supprimer */
	for (i = 0; temp != NULL && i < index - 1; i++)
		temp = temp->next;

	if (temp == NULL || temp->next == NULL)
		return (-1);

	removed = temp->next;
	temp->next = removed->next;
	if (removed->next != NULL)
		removed->next->prev = temp;

	free(removed);

	return (1);
}
