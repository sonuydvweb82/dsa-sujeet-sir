#include <stdio.h>

void merge(int a[], int low, int mid, int high)
{
    int temp[100];
    int i, j, k;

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
}

void mergeSort(int a[], int low, int high)
{
    int mid;

    if (low < high)
    {
        mid = (low + high) / 2;

        mergeSort(a, low, mid);
        mergeSort(a, mid + 1, high);

        merge(a, low, mid, high);
    }
}

int main()
{
    int a[100], b[100];
    int n, i;
    int current, count;
    int majority = -1;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        b[i] = a[i];
    }

    mergeSort(b, 0, n - 1);

    current = b[0];
    count = 1;

    for (i = 1; i < n; i++)
    {
        if (b[i] == current)
        {
            count++;
        }
        else
        {
            if (count > n / 2)
            {
                majority = current;
                break;
            }

            current = b[i];
            count = 1;
        }
    }

    if (majority == -1 && count > n / 2)
    {
        majority = current;
    }

    if (majority == -1)
    {
        printf("No majority\n");
    }
    else
    {
        printf("Majority = %d\n", majority);
    }

    return 0;
}