#include <stdio.h>
#include <string.h>

#define MAX 100

int main()
{
    char exp[MAX];
    char stack[MAX];

    int top = -1;
    int i, error = -1;

    printf("Enter an expression: ");
    scanf("%s", exp);

    for (i = 0; exp[i] != '\0'; i++)
    {
        if (exp[i] == '(' || exp[i] == '[' || exp[i] == '{')
        {
            stack[++top] = exp[i];
        }
        else if (exp[i] == ')' || exp[i] == ']' || exp[i] == '}')
        {
            if (top == -1)
            {
                error = i;
                break;
            }

            char ch = stack[top];

            if ((exp[i] == ')' && ch != '(') ||
                (exp[i] == ']' && ch != '[') ||
                (exp[i] == '}' && ch != '{'))
            {
                error = i;
                break;
            }

            top--;
        }
    }

    if (error == -1 && top != -1)
    {
        error = i;
    }

    if (error == -1)
        printf("Balanced");
    else
        printf("Error at index %d", error);

    return 0;
}