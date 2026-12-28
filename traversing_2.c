#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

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
    current->next = head;
    head->next->next = current;

    struct node *tail = current;

    current = head;
    do
    {
        printf("%d->", current->data);
        current = current->next;
    } while (current != head);

    return 0;
}