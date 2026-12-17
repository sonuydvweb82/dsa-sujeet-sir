#include <stdio.h>

#define SIZE 7

int main()
{
    int a[] = {50, 700, 76, 85, 92, 73, 101};
    int table[SIZE];
    int probes[7];
    int total = 0;

    for (int i = 0; i < SIZE; i++)
        table[i] = -1;

    for (int i = 0; i < 7; i++)
    {
        int index = a[i] % SIZE;
        int count = 0;

        while (table[index] != -1)
        {
            index = (index + 1) % SIZE;
            count++;
        }

        table[index] = a[i];
        probes[i] = count + 1;
        total += count + 1;
    }

    printf("Probes: ");
    for (int i = 0; i < 7; i++)
        printf("%d ", probes[i]);

    printf("\nTotal probes = %d\n", total);

    printf("Hash Table:\n");
    for (int i = 0; i < SIZE; i++)
        printf("[%d] %d\n", i, table[i]);

    return 0;
}