#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *addAtEnd(struct node *head, int data);

struct node *createList(struct node *head);

int main()
{
    struct node *head = NULL;
    head = createList(head);

    if (head == NULL)
    {
        printf("List is empty!");
        return;
    }
    struct node *ptr = head;
    do // printing the data;
    {
        printf("%d", ptr->data);
        ptr = ptr->next;
    } while (ptr != head);
}

struct node *createList(struct node *head)
{
    int n, data;
    printf("Enter no.of nodes: ");
    scanf("%d", &n);

    if (n == 0)
    {
        printf("Cannot create empty list!");
        return head;
    }

    for (int i = 0; i < n; i++)
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &data);
        head = addAtEnd(head, data);
    }

    return head;
}

struct node *addAtEnd(struct node *head, int data)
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
