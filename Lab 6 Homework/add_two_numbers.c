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

struct Node* addNumbers(struct Node *a, struct Node *b)
{
    struct Node *result = NULL;
    struct Node *last = NULL;
    struct Node *newNode;

    int carry = 0;
    int sum;

    while (a != NULL || b != NULL || carry != 0)
    {
        sum = carry;

        if (a != NULL)
        {
            sum = sum + a->data;
            a = a->next;
        }

        if (b != NULL)
        {
            sum = sum + b->data;
            b = b->next;
        }

        newNode = createNode(sum % 10);
        carry = sum / 10;

        if (result == NULL)
        {
            result = newNode;
            last = newNode;
        }
        else
        {
            last->next = newNode;
            last = newNode;
        }
    }

    return result;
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

struct Node* createList(int n)
{
    struct Node *head = NULL;
    struct Node *last = NULL;
    struct Node *newNode;
    int i, value;

    for (i = 0; i < n; i++)
    {
        scanf("%d", &value);

        newNode = createNode(value);

        if (head == NULL)
        {
            head = newNode;
            last = newNode;
        }
        else
        {
            last->next = newNode;
            last = newNode;
        }
    }

    return head;
}

int main()
{
    struct Node *a;
    struct Node *b;
    struct Node *result;
    int n1, n2;

    printf("Enter number of digits in first number: ");
    scanf("%d", &n1);

    printf("Enter digits in reverse order:\n");
    a = createList(n1);

    printf("Enter number of digits in second number: ");
    scanf("%d", &n2);

    printf("Enter digits in reverse order:\n");
    b = createList(n2);

    result = addNumbers(a, b);

    printf("Result: ");
    printList(result);

    freeList(a);
    freeList(b);
    freeList(result);

    return 0;
}