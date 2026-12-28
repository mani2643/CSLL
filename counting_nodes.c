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
    current->next = NULL;

    head->next->next = current;
    current->next = head;

    struct node *ptr = head;
    int count = 0;

    do
    { // printing data;
        printf("%d ", ptr->data);
        ptr = ptr->next;
        count++;
    } while (ptr != head);

    printf("\nTotal nodes count is: %d", count);

    return 0;
}