#include <stdio.h>

void selectionSort(int arr[], int size)
{
    int minIndex, i, j, temp;
    for (i = 0; i < size - 1; i++)
    {
        minIndex = i;
        for ( j = i + 1; j < size; j++)
        {
            if (arr[minIndex] > arr[j])
            {
                minIndex = j;
                printf("i = %d j = %d || ");
                printArray(arr,size);
            }
        }
        temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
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
    int arr[] = {6,47,34,18,24,9,5,25}; 
    int size = sizeof(arr) / sizeof(arr[0]);
    printf("Before Sorting : ");
    printArray(arr, size);
    selectionSort(arr, size);
    printf("After Sorting : ");
    printArray(arr, size);
    
    return 0;
}