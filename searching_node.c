#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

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

    int key;
    printf("Enter the key to searched: ");
    scanf("%d", &key);

    current = head;

    int position = 1;
    bool isFound = false;
    do
    {
        if (key == current->data)
        {
            isFound = true;
            break;
        }
        current = current->next;
        position++;
    } while (current != head);

    if (isFound)
    {
        printf("%d is found at position: %d", key, position);
    }
    else
    {
        printf("%d is not found", key);
    }

    return 0;
}