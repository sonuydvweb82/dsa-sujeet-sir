#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node* createNode(int data)
{
    struct Node *newNode;

    newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->next = NULL;

    return newNode;
}

struct Node* insertSorted(struct Node *head, int x)
{
    struct Node *newNode;
    struct Node *current;

    newNode = createNode(x);

    if (head == NULL || x < head->data)
    {
        newNode->next = head;
        return newNode;
    }

    current = head;

    while (current->next != NULL && current->next->data < x)
    {
        current = current->next;
    }

    newNode->next = current->next;
    current->next = newNode;

    return head;
}

void printList(struct Node *head)
{
    struct Node *current = head;

    while (current != NULL)
    {
        printf("%d -> ", current->data);
        current = current->next;
    }

    printf("NULL\n");
}

void freeList(struct Node *head)
{
    struct Node *temp;

    while (head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }
}

int main()
{
    struct Node *head = NULL;
    struct Node *newNode;
    int n, i, x, value;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter sorted elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &value);

        newNode = createNode(value);

        if (head == NULL)
        {
            head = newNode;
        }
        else
        {
            struct Node *temp = head;

            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newNode;
        }
    }

    printf("Enter value to insert: ");
    scanf("%d", &x);

    head = insertSorted(head, x);

    printf("List after insertion:\n");
    printList(head);

    freeList(head);

    return 0;
}