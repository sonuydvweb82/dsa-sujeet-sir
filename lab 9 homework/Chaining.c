#include <stdio.h>
#include <stdlib.h>

#define SIZE 7

struct Node
{
    int data;
    struct Node *next;
};

struct Node *table[SIZE] = {NULL};

void insert(int key)
{
    int index = key % SIZE;

    struct Node *newNode = malloc(sizeof(struct Node));

    newNode->data = key;
    newNode->next = table[index];
    table[index] = newNode;
}

int main()
{
    int a[] = {50, 700, 76, 85, 92, 73, 101};
    int longest = 0;

    for (int i = 0; i < 7; i++)
        insert(a[i]);

    for (int i = 0; i < SIZE; i++)
    {
        int count = 0;
        struct Node *temp = table[i];

        printf("[%d]: ", i);

        while (temp != NULL)
        {
            printf("%d ", temp->data);
            count++;
            temp = temp->next;
        }

        printf("\n");

        if (count > longest)
            longest = count;
    }

    printf("Longest chain = %d\n", longest);

    for (int i = 0; i < SIZE; i++)
    {
        struct Node *temp = table[i];

        while (temp != NULL)
        {
            struct Node *next = temp->next;
            free(temp);
            temp = next;
        }
    }

    return 0;
}