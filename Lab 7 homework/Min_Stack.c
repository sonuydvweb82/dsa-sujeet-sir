#include <stdio.h>

#define MAX 100

int stack[MAX], minStack[MAX];
int top = -1, minTop = -1;

void push(int value)
{
    stack[++top] = value;

    if (minTop == -1 || value <= minStack[minTop])
    {
        minStack[++minTop] = value;
    }
}

void pop()
{
    if (top == -1)
        return;

    if (stack[top] == minStack[minTop])
    {
        minTop--;
    }

    top--;
}

int getMin()
{
    return minStack[minTop];
}

int main()
{
    push(5);
    push(3);
    push(7);

    printf("%d\n", getMin());

    pop();

    printf("%d\n", getMin());

    pop();

    printf("%d\n", getMin());

    return 0;
}