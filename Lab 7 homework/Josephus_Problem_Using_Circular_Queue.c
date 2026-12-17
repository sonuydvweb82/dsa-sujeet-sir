#include <stdio.h>

#define MAX 100

int main()
{
    int queue[MAX];
    int n, k;
    int front = 0, rear = -1;
    int count, i;

    printf("Enter number of people: ");
    scanf("%d", &n);

    printf("Enter step value: ");
    scanf("%d", &k);

    for (i = 1; i <= n; i++)
    {
        rear = (rear + 1) % MAX;
        queue[rear] = i;
    }

    count = n;

    while (count > 1)
    {
        for (i = 1; i < k; i++)
        {
            int person = queue[front];
            front = (front + 1) % MAX;

            rear = (rear + 1) % MAX;
            queue[rear] = person;
        }

        front = (front + 1) % MAX;
        count--;
    }

    printf("Survivor = %d", queue[front]);

    return 0;
}