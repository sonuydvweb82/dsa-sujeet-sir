#include <stdio.h>

#define SIZE 7

int main()
{
    int table[SIZE] = {700, 50, 85, 92, 73, 101, 76};
    int state[SIZE] = {1, 1, 1, 1, 1, 1, 1};

    int key = 85;
    int index = key % SIZE;

    while (table[index] != key)
        index = (index + 1) % SIZE;

    state[index] = 2;

    int count = 0;
    index = 92 % SIZE;
    int found = 0;

    for (int i = 0; i < SIZE; i++)
    {
        count++;

        if (state[index] == 0)
            break;

        if (state[index] == 1 && table[index] == 92)
        {
            found = 1;
            break;
        }

        index = (index + 1) % SIZE;
    }

    if (found)
        printf("92: Found (%d slots)\n", count);
    else
        printf("92: Not found\n");

    key = 99;
    index = key % SIZE;

    for (int i = 0; i < SIZE; i++)
    {
        if (state[index] != 1)
        {
            table[index] = key;
            state[index] = 1;
            printf("99 placed at index %d\n", index);
            break;
        }

        index = (index + 1) % SIZE;
    }

    return 0;
}