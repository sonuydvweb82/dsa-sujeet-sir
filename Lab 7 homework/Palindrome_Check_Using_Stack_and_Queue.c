#include <stdio.h>
#include <string.h>

#define MAX 100

int main()
{
    char word[MAX];
    char stack[MAX], queue[MAX];

    int top = -1;
    int front = 0, rear = -1;
    int i, flag = 1;

    printf("Enter a word: ");
    scanf("%s", word);

    int n = strlen(word);

    for (i = 0; i < n; i++)
    {
        stack[++top] = word[i];
        queue[++rear] = word[i];
    }

    while (top != -1 && front <= rear)
    {
        if (stack[top--] != queue[front++])
        {
            flag = 0;
            break;
        }
    }

    if (flag == 1)
        printf("Palindrome");
    else
        printf("Not palindrome");

    return 0;
}