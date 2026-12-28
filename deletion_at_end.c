#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *delAtLast(struct node *head);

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

    current->next = head;

    head = delAtLast(head);
    current = head;

    if (head == NULL) // printing the data in the linked list;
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

struct node *delAtLast(struct node *head)
{
    if (head == NULL) // if linked list is empty;
    {
        printf("Linked list is empty!");
        return head;
    }

    if (head->next == head) // for single node list;
    {
        free(head);
        return NULL; // because it is a dangling pointer;
    }

    struct node *ptr, *temp;
    ptr = head;

    while (ptr->next->next != head)
    {
        ptr = ptr->next;
    }

    temp = ptr->next;
    ptr->next = head;

    free(temp);

    return head;
}