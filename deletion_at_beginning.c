#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *delAtFirst(struct node *head);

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

    head = delAtFirst(head);
    current = head;

    if (head == NULL)
    { // printing the data;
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

struct node *delAtFirst(struct node *head)
{
    if (head == NULL)
    {
        printf("Linked list is empty!");
        return head;
    }

    // if only one exists;
    if (head->next == head)
    {
        free(head);
        return NULL;
    }

    struct node *temp = head;
    head = head->next;
    struct node *ptr = head;

    while (ptr->next != temp)
    {
        ptr = ptr->next;
    }
    ptr->next = head;

    free(temp);

    return head;
}