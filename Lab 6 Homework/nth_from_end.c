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

void printNthFromEnd(struct Node *head, int n)
{
    struct Node *slow;
    struct Node *fast;
    int i;

    slow = head;
    fast = head;

    for (i = 0; i < n; i++)
    {
        if (fast == NULL)
        {
            printf("Invalid\n");
            return;
        }

        fast = fast->next;
    }

    while (fast != NULL)
    {
        slow = slow->next;
        fast = fast->next;
    }

    printf("%dth from end = %d\n", n, slow->data);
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
    struct Node *temp;
    struct Node *newNode;
    int n, i, value, position;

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

    printf("Enter n: ");
    scanf("%d", &position);

    printNthFromEnd(head, position);

    freeList(head);

    return 0;
}