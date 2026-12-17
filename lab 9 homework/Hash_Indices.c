#include <stdio.h>

int main()
{
    int a[] = {50, 700, 76, 85, 92, 73, 101};
    int n = 7;

    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i] % 7);
    }

    return 0;
}