#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *delAtPos(struct node *head, int position);

int main()
{
    struct node *head = malloc(sizeof(struct node));
    head->data = 45;
    head->next = NULL;

    struct node *current = malloc(sizeof(struct node));
    current->data = 98;
    current->next = NULL;
    head->next = current;

    current = malloc(sizeof(struct node));
    current->data = 3;
    current->next = NULL;
    head->next->next = current;

    current = head;

    if (head == NULL)
    {
        printf("Linked list is empty!");
    }
    else
    {
        do
        {
            printf("%d->", current->data);
            current = current->next;
        } while (current != head);
    }

    return 0;
}

struct node *delAtPos(struct node *head, int position)
{
    if (head == NULL) // for empty list;
    {
        printf("Linked list is empty!");
        return head;
    }

    if (position <= 0)
    {
        printf("Invalid position!");
        return head;
    }

    if (position == 1)
    {
        if (head->next == head)
        {
            free(head);
            return NULL;
        }

        struct node *ptr = head;

        while (ptr->next != head)
        {
            ptr = ptr->next;
        }

        struct node *temp = head;
        head = head->next;
        ptr->next = head;

        free(temp);

        return head;
    }

    struct node *ptr, *temp;
    ptr = head;

    for (int i = 1; i < position - 1; i++)
    {
        ptr = ptr->next;
    }

    temp = ptr->next;
    ptr->next = temp->next;
    free(temp);

    return head;
}