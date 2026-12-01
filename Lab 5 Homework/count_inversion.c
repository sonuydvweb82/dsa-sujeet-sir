#include <stdio.h>

long long merge(int a[], int temp[], int low, int mid, int high)
{
    int i, j, k;
    long long inversions = 0;

    i = low;
    j = mid + 1;
    k = low;

    while (i <= mid && j <= high)
    {
        if (a[i] <= a[j])
        {
            temp[k] = a[i];
            i++;
        }
        else
        {
            temp[k] = a[j];
            j++;

            inversions += (mid - i + 1);
        }

        k++;
    }

    while (i <= mid)
    {
        temp[k] = a[i];
        i++;
        k++;
    }

    while (j <= high)
    {
        temp[k] = a[j];
        j++;
        k++;
    }

    for (i = low; i <= high; i++)
    {
        a[i] = temp[i];
    }

    return inversions;
}

long long mergeSort(int a[], int temp[], int low, int high)
{
    int mid;
    long long inversions = 0;

    if (low < high)
    {
        mid = (low + high) / 2;

        inversions += mergeSort(a, temp, low, mid);
        inversions += mergeSort(a, temp, mid + 1, high);
        inversions += merge(a, temp, low, mid, high);
    }

    return inversions;
}

int main()
{
    int a[100], temp[100];
    int n, i;
    long long inversions;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    inversions = mergeSort(a, temp, 0, n - 1);

    printf("Inversions = %lld\n", inversions);

    return 0;
}