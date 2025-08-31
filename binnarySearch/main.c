#include <stdio.h>
#include <conio.h>

int binSearch(int arr[], int size, int key)
{
    int low = 0;
    int high = size - 1;
    while (low <= high)
    {
        int mid = (low + high) / 2;
        if (arr[mid] == key)
        {
            return mid;
        }
        else
        {
            if (key < arr[mid])
            {
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
    }
    return -1;
}

void main()
{

    int arr[] = {1, 2, 3, 4, 5};
    int result = binSearch(arr, 5, 4);
    if (result != -1)
    {
        printf("%d", result);
    }
    else
    {
        printf("Key not present in the array.");
    }
}
