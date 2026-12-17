#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIZE 11
#define MAX 100

struct Node
{
    char word[50];
    int count;
    struct Node *next;
};

struct Node *table[SIZE] = {NULL};

int hash(char word[])
{
    return word[0] % SIZE;
}

void insert(char word[])
{
    int index = hash(word);

    struct Node *temp = table[index];

    while (temp != NULL)
    {
        if (strcmp(temp->word, word) == 0)
        {
            temp->count++;
            return;
        }

        temp = temp->next;
    }

    struct Node *newNode = malloc(sizeof(struct Node));

    strcpy(newNode->word, word);
    newNode->count = 1;
    newNode->next = table[index];

    table[index] = newNode;
}

int main()
{
    int n;
    char word[50];
    char mostFrequent[50] = "";
    int maxCount = 0;

    printf("Enter number of words: ");
    scanf("%d", &n);

    printf("Enter words:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%49s", word);
        insert(word);
    }

    printf("\nWord Frequencies:\n");

    for (int i = 0; i < SIZE; i++)
    {
        struct Node *temp = table[i];

        while (temp != NULL)
        {
            printf("%s %d\n", temp->word, temp->count);

            if (temp->count > maxCount)
            {
                maxCount = temp->count;
                strcpy(mostFrequent, temp->word);
            }

            temp = temp->next;
        }
    }

    printf("Most frequent = %s\n", mostFrequent);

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