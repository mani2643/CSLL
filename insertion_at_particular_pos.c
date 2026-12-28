#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *insertAtPos(struct node *head, int data, int position)
{
    struct node *newNode = malloc(sizeof(struct node));
    newNode->data = data;
    newNode->next = NULL;

    if (position <= 0) // for invalid position;
    {
        printf("Invalid position!");
        return head;
    }

    if (head == NULL)
    { // for empty list;
        newNode->next = newNode;
        return newNode;
    }

    if (position == 1)
    { // insertion at beginning;
        newNode->next = head;
        head->next = newNode;
        head = newNode;

        return head;
    }

    // Insertion at any other position;
    struct node *ptr = head;

    for (int i = 1; i < position - 1; i++)
    {
        ptr = ptr->next;
    }

    newNode->next = ptr->next;
    ptr->next = newNode;

    return head;
}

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

    head = insertAtPos(head, 30, 3);

    current = head;
    do // printing the data;
    {
        printf("%d->", current->data);
        current = current->next;
    } while (current != head);

    return 0;
}