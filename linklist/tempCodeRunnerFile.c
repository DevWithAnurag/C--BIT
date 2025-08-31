#include <stdio.h>
#include <stdlib.h>
typedef struct Node
{
    int data;
    struct Node *next;
} Node;

Node *head;

void insertionAtBegin(Node *head, int value)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = NULL;
    head = newNode;
}

void insertAtEnd(Node *head, int value)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = NULL;

    Node *ptr = head;
    if (head == NULL)
    {
        printf("Your list is Empty plz call insertAtBegin() first.");
    }
    else
    {
        while (ptr != NULL)
        {
            ptr = ptr->next;
        }
        ptr->next = newNode;
    }
}

void display(Node *head)
{
    Node *temp = head;
    if (head == NULL)
    {
        printf("List is empty.");
    }
    else
    {
        while (temp != NULL)
        {
            printf("%d ->", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}

void main()
{
    insertionAtBegin(head, 1);
    insertionAtEnd(head, 3);

    display(head);
}