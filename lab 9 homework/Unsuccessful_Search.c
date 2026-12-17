#include <stdio.h>

#define SIZE 7

int main()
{
    int table[SIZE] = {700, 50, 85, 92, 73, 101, 76};
    int keys[] = {92, 99};

    for (int k = 0; k < 2; k++)
    {
        int key = keys[k];
        int index = key % SIZE;
        int count = 0;
        int found = 0;

        for (int i = 0; i < SIZE; i++)
        {
            count++;

            if (table[index] == key)
            {
                found = 1;
                break;
            }

            index = (index + 1) % SIZE;
        }

        if (found)
            printf("%d: Found (%d slots)\n", key, count);
        else
            printf("%d: Not found (%d slots)\n", key, count);
    }

    return 0;
}