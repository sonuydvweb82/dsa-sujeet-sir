#include <stdio.h>

#define MAX 100

int stack1[MAX], stack2[MAX];
int top1 = -1, top2 = -1;

void enqueue(int value)
{
    stack1[++top1] = value;
}

int dequeue()
{
    if (top2 == -1)
    {
        while (top1 != -1)
        {
            stack2[++top2] = stack1[top1--];
        }
    }

    if (top2 == -1)
    {
        printf("Queue is empty\n");
        return -1;
    }

    return stack2[top2--];
}

int main()
{
    enqueue(1);
    enqueue(2);
    enqueue(3);

    printf("%d\n", dequeue());

    enqueue(4);

    printf("%d\n", dequeue());

    return 0;
}