#include <stdio.h>

long comparisons = 0;

int medianOfThree(int a[], int lo, int mid, int hi)
{
    if (a[lo] > a[mid])
    {
        if (a[mid] > a[hi])
        {
            return mid;
        }
        else if (a[lo] > a[hi])
        {
            return hi;
        }
        else
        {
            return lo;
        }
    }
    else
    {
        if (a[lo] > a[hi])
        {
            return lo;
        }
        else if (a[mid] > a[hi])
        {
            return hi;
        }
        else
        {
            return mid;
        }
    }
}

int partition(int a[], int lo, int hi)
{
    int mid, pivotIndex;
    int pivot;
    int i, j, temp;

    mid = (lo + hi) / 2;

    pivotIndex = medianOfThree(a, lo, mid, hi);

    temp = a[pivotIndex];
    a[pivotIndex] = a[hi];
    a[hi] = temp;

    pivot = a[hi];

    i = lo - 1;

    for (j = lo; j < hi; j++)
    {
        comparisons++;

        if (a[j] <= pivot)
        {
            i++;

            temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }

    temp = a[i + 1];
    a[i + 1] = a[hi];
    a[hi] = temp;

    return i + 1;
}

void quickSort(int a[], int lo, int hi)
{
    int p;

    if (lo < hi)
    {
        p = partition(a, lo, hi);

        quickSort(a, lo, p - 1);
        quickSort(a, p + 1, hi);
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

    quickSort(a, 0, n - 1);

    printf("Sorted: ");

    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    printf("\nComparisons: %ld\n", comparisons);

    return 0;
}