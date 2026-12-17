#include <stdio.h>

#define SIZE 7

int main()
{
    int a[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int table[SIZE] = {0};
    int count = 0;

    for (int i = 0; i < 10; i++)
    {
        int index = a[i] % SIZE;

        if (count < SIZE)
        {
            while (table[index] != 0)
                index = (index + 1) % SIZE;

            table[index] = a[i];
            count++;
        }
    }

    float alpha = 10.0 / SIZE;

    printf("Chaining: alpha = %.2f, all 10 stored\n", alpha);
    printf("Probing: alpha = %.2f, cannot store 10 keys\n", alpha);

    return 0;
}