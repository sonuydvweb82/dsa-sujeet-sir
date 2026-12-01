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

struct Node* deleteAll(struct Node *head, int key, int *count)
{
    struct Node *temp;
    struct Node *current;

    *count = 0;

    while (head != NULL && head->data == key)
    {
        temp = head;
        head = head->next;
        free(temp);
        (*count)++;
    }

    current = head;

    while (current != NULL && current->next != NULL)
    {
        if (current->next->data == key)
        {
            temp = current->next;
            current->next = temp->next;
            free(temp);
            (*count)++;
        }
        else
        {
            current = current->next;
        }
    }

    return head;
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
    struct Node *newNode;
    struct Node *temp;
    int n, i, value, key;
    int deleted;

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

    printf("Enter key: ");
    scanf("%d", &key);

    head = deleteAll(head, key, &deleted);

    printf("List after deletion:\n");
    printList(head);

    printf("Deleted = %d\n", deleted);

    freeList(head);

    return 0;
}