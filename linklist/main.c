#include <stdio.h>
#include <stdlib.h>

// Node structure with typedef
typedef struct Node
{
    int data;
    struct Node *next;
} Node;

Node *head = NULL;

// Insert at Beginning
void insertAtBeginning(Node **head, int value)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = *head;
    *head = newNode;
}

// Insert at End
void insertAtEnd(Node **head, int value)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = NULL;

    if (*head == NULL)
    { // agar list empty hai
        *head = newNode;
        return;
    }

    Node *temp = *head;
    while (temp->next != NULL)
    { // last node tak jao
        temp = temp->next;
    }
    temp->next = newNode; // last me attach karo
}

// Insert at a specific Position (1-based index)
void insertAtPosition(Node **head, int value, int pos)
{
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode->data = value;

    if (pos == 1)
    { // agar position beginning hai
        newNode->next = *head;
        *head = newNode;
        return;
    }

    Node *temp = *head;
    for (int i = 1; i < pos - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Position out of range!\n");
        free(newNode);
        return;
    }

    newNode->next = temp->next;
    temp->next = newNode;
}

// Print Linked List
void printList(Node *head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Main function
int main()
{
    int choice;

    while (1)
    { // infinite loop, jab tak 4 nahi aata
        printf("\nEnter a choice:\n");
        printf("1. Insert At Beginning\n");
        printf("2. Insert At End\n");
        printf("3. Insert At Position\n");
        printf("4. Exit\n");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
        {
            int value;
            printf("Enter the value: ");
            scanf("%d", &value);
            insertAtBeginning(&head, value);
            printList(head);
            break;
        }
        case 2:
        {
            int value2;
            printf("Enter the value: ");
            scanf("%d", &value2);
            insertAtEnd(&head, value2);
            printList(head);
            break;
        }
        case 3:
        {
            int value3, pos;
            printf("Enter the value: ");
            scanf("%d", &value3);
            printf("Enter the position: ");
            scanf("%d", &pos);
            insertAtPosition(&head, value3, pos);
            printList(head);
            break;
        }
        case 4:
            printf("Exiting program...\n");
            exit(0); // program exit
        default:
            printf("Enter a valid choice!\n");
        }
    }

    return 0;
}
