#include <stdio.h>

void selectionSort(int arr[], int size)
{
    printf("Sorting start");
    int smalletsIndex;
    for (int i = 0; i < size - 1; i++)
    {
        smalletsIndex = i; // unsorted part starting...
        for (int j = i + 1; j < size; j++)
        {
            if (arr[j] < arr[smalletsIndex])
            {
                smalletsIndex = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[smalletsIndex];
        arr[smalletsIndex] = temp;
    }
}

void main()
{
    int arr[] = {2, 3, 5, 1};
    int size = sizeof(arr) / sizeof(arr[0]);

    selectionSort(arr, size);

    for (int i = 0; i < size; i++)
    {
        printf("%d", arr[i]);
    }
}