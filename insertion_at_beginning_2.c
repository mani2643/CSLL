#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *addToBeg(struct node *tail, int data)
{
    struct node *newNode = malloc(sizeof(struct node));
    newNode->data = data;
    newNode->next = tail;
    tail->next = newNode;

    return newNode;
}

int main()
{
    struct node *tail;
    tail = malloc(sizeof(struct node));
    tail->data = 45;
    tail->next = tail;

    tail = addToBeg(tail, 98);

    struct node *ptr = tail;
    // printing the data;
    do
    {
        printf("%d->", ptr->data);
        ptr = ptr->next;
    } while (ptr != tail);

    // freeing up the memory;
    ptr = tail->next;

    while (ptr != tail)
    {
        struct node *temp = ptr;
        ptr = ptr->next;
        free(temp);
    }

    free(tail);

    return 0;
}