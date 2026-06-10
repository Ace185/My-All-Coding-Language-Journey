#include <stdio.h>

void insertionSort (int arr[], int size)
{
    int i, current, previous;
    for (i = 1; i < size; i++)
    {
        current = arr[i];
        previous = i - 1;
        while (arr[previous] > current && previous >= 0)
        {
            arr[previous + 1] = arr[previous];
            previous--;
            printf("i = %d || ",i);
            printArray(arr,size);
        }
        arr[previous + 1] = current;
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
    int arr[] = {12,21,24,9,5,35,10,38,42,23}; 
    int size = sizeof(arr) / sizeof(arr[0]);
    printf("Before Sorting : ");
    printArray(arr, size);
    insertionSort(arr, size);
    printf("After Sorting : ");
    printArray(arr, size);
    
    return 0;
}