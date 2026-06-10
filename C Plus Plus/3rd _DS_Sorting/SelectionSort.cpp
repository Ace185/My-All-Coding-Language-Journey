#include <iostream>
#include <vector>
using namespace std;

// void selectionSort(vector<int>& arr){
//     int size = arr.size();
//     for (int i = 0; i < size - 1; i++)
//     {
//         int isSorted = true;
//         for (int j = i + 1; j < size; j++)
//         {
//             if (arr[j] < arr[i])
//             {
//                 swap(arr[i] , arr[j]);
//                 isSorted = false;
//             }
//         }
//         if (isSorted)  // Slight Optimization
//         {
//             return;
//         }
//     }
// }

void selectionSort(vector<int>& arr){
    int size = arr.size();
    for (int i = 0; i < size - 1; i++)
    {
        int smallIndex = i;
        for (int j = i + 1; j < size; j++)
        {
            if (arr[j] < arr[smallIndex])
            {
                smallIndex = j;
            }
        }
        swap(arr[i] , arr[smallIndex]);
    }
}

void printArray(vector<int> arr)
{
    int size = arr.size();
    for (int i = 0; i < size; i++)
    {
        cout << arr.at(i) << " ";
    }
    cout << endl;
}
    
int main()
{
    vector<int> vec = {2,5,4,1};
    selectionSort(vec);
    printArray(vec);

    return 0;
}