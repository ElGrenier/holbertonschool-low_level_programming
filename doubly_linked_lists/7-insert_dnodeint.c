#include <stdlib.h>
#include "lists.h"

/**
 * insert_dnodeint_at_index - insert a new node
 * @h: pointer to the start of the nodes
 * @idx: index to insert
 * @n: number inside the node
 *
 * Return: A new dlistint_t node
 */
dlistint_t *insert_dnodeint_at_index(dlistint_t **h, unsigned int idx, int n)
{
    dlistint_t *new;
    dlistint_t *temp;
    unsigned int i;

    if (h == NULL)
        return (NULL);

    if (idx == 0)
        return (add_dnodeint(h, n));

    temp = *h;
    /* aller au nœud d'index idx - 1 (celui juste avant la position voulue) */
    for (i = 0; temp != NULL && i < idx - 1; i++)
        temp = temp->next;

    if (temp == NULL)               /* idx dépasse la taille de la liste */
        return (NULL);

    if (temp->next == NULL)         /* insertion à la fin */
        return (add_dnodeint_end(h, n));

    new = malloc(sizeof(dlistint_t));
    if (new == NULL)
        return (NULL);

    new->n = n;
    new->prev = temp;
    new->next = temp->next;
    temp->next->prev = new;
    temp->next = new;

    return (new);
}
