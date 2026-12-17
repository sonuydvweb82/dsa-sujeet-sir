#include <stdio.h>

void heapify(int a[], int n, int i)
{
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && a[left] > a[largest])
        largest = left;

    if (right < n && a[right] > a[largest])
        largest = right;

    if (largest != i)
    {
        int temp = a[i];
        a[i] = a[largest];
        a[largest] = temp;

        heapify(a, n, largest);
    }
}

void printArray(int a[], int n)
{
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);

    printf("\n");
}

int main()
{
    int a[] = {4, 10, 3, 5, 1};
    int n = 5;

    for (int i = n / 2 - 1; i >= 0; i--)
    {
        heapify(a, n, i);
        printArray(a, n);
    }

    printf("Max Heap: ");
    printArray(a, n);

    return 0;
}