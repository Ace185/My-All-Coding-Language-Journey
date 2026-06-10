#include <stdio.h>

void bubbleSort(int arr[], int size)
{
    int i, j;
    for (i = 0; i < size - 1; i++)
    {
        int isSwap = 1;
        for (j = 0; j < size - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                arr[j] = arr[j] + arr[j + 1];
                arr[j + 1] = arr[j] - arr[j + 1];
                arr[j] = arr[j] - arr[j + 1];
                isSwap = 0;
                printf("i = %d, j = %d || ",i,j);
                printArray(arr,size);
            }
        }
        if (isSwap)
        {
            return;
        }
    }
}

void printArray (int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
    
int main(){
    int arr[] = {21,56,34,47,36,27,2,7,8}; 
    int size = sizeof(arr) / sizeof(arr[0]);
    printf("Before Sorting : ");
    printArray(arr, size);
    bubbleSort(arr, size);
    printf("After Sorting : ");
    printArray(arr, size);
    
    return 0;
}