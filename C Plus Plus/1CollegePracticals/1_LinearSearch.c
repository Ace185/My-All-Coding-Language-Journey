#include <stdio.h>

int linearSearch(int arr[], int size, int target)
{
    int i;
    for (i = 0; i < size; i++)
    {
        if (arr[i] == target)
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    int arr[] = {2, 4, 3, 1, 5, 7, 6, 10, 8, 9};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target;
    printf("Input Target : ");
    scanf("%d", &target);
    int result = linearSearch(arr, size, target);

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