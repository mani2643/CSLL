#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *addToBeg(struct node *head, int data)
{
    struct node *newNode = malloc(sizeof(struct node));
    newNode->data = data;

    if (head == NULL) // for empty linked list;
    {
        newNode->next = newNode;
        return newNode;
    }

    struct node *current = head;
    while (current->next != head)
    {
        current = current->next;
    }
    newNode->next = head;
    current->next = newNode;
    head = newNode;

    return head;
}

int main()
{
    struct node *head = NULL;
    head = addToBeg(head, 45);
    head = addToBeg(head, 98);
    head = addToBeg(head, 3);

    // printing the data;
    struct node *ptr = head;

    if (head == NULL)
    {
        printf("List is empty!");
        return 1;
    }

    do
    {
        printf("%d->", ptr->data);
        ptr = ptr->next;
    } while (ptr != head);

    // deallocation of memory;
    ptr = head->next;
    while (ptr != head)
    {
        struct node *temp = ptr;
        ptr = ptr->next;
        free(temp);
    }
    free(head);
    head = NULL;

    return 0;
}