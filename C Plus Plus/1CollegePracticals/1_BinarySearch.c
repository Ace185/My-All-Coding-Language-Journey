#include <stdio.h>

int binarySearch(int arr[], int size, int target)
{
    int start = 0, end = size - 1, mid;
    while (start <= end)
    {
        mid = start + ((end - start) / 2);
        if (arr[mid] > target)
        {
            end = mid - 1;
        }
        else if (arr[mid] < target)
        {
            start = mid + 1;
        }
        else
        {
            return mid;
        }
    }
    return -1;
}

int main()
{
    int arr[] = {12,32,43,54,65,76,82,87,90,100};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target;
    printf("Input Target : ");
    scanf("%d", &target);
    int result = binarySearch(arr, size, target);

    if (result != -1)
    {
        printf("The Target found at index %d\n", result);
    }
    else
    {
        printf("The Target not found\n");
    }

    return 0;
}