#include <stdio.h>

int count = 0;

void powerSet(int a[], int n, int index)
{
    int i;

    if (index == n)
    {
        printf("{");

        for (i = 0; i < n; i++)
        {
            if (a[i] != -1)
            {
                printf("%d ", a[i]);
            }
        }

        printf("}\n");

        count++;

        return;
    }

    powerSet(a, n, index + 1);

    {
        int temp = a[index];

        a[index] = -1;

        powerSet(a, n, index + 1);

        a[index] = temp;
    }
}

int main()
{
    int a[100];
    int n, i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Subsets:\n");

    powerSet(a, n, 0);

    printf("Count = %d\n", count);

    return 0;
}