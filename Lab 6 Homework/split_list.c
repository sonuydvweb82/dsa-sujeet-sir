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

void splitList(struct Node *head,
               struct Node **first,
               struct Node **second)
{
    struct Node *slow;
    struct Node *fast;

    if (head == NULL || head->next == NULL)
    {
        *first = head;
        *second = NULL;
        return;
    }

    slow = head;
    fast = head->next;

    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }

    *first = head;
    *second = slow->next;

    slow->next = NULL;
}

void printList(struct Node *head)
{
    while (head != NULL)
    {
        printf("%d -> ", head->data);
        head = head->next;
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
    struct Node *first;
    struct Node *second;
    struct Node *temp;
    struct Node *newNode;
    int n, i, value;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");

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
            temp = head;

            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newNode;
        }
    }

    splitList(head, &first, &second);

    printf("First: ");
    printList(first);

    printf("Second: ");
    printList(second);

    freeList(first);
    freeList(second);

    return 0;
}