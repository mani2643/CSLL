#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *insertAtEnd(struct node *head, int data);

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

    head = insertAtEnd(head, 67);

    current = head;
    do // printing the data;
    {
        printf("%d->", current->data);
        current = current->next;
    } while (current != head);

    return 0;
}

struct node *insertAtEnd(struct node *head, int data)
{
    struct node *newNode = malloc(sizeof(struct node));
    newNode->data = data;
    newNode->next = NULL;

    if (head == NULL)
    {
        newNode->next = newNode;
        return newNode;
    }

    struct node *ptr = head;

    while (ptr->next != head)
    {
        ptr = ptr->next;
    }

    ptr->next = newNode;
    newNode->next = head;

    return head;
}