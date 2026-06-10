#include <iostream>
#include <vector>
using namespace std;

void bubbleSort(vector<int>& arr){
    int size = arr.size();
    for (int i = 0; i < size - 1; i++)
    {
        int isSorted = true;
        for (int j = 0; j < size - i - 1; j++)
        {
            if (arr[j] > arr[j+1])
            {
                swap(arr[j] , arr[j+1]);
                isSorted = false;
            }
        }
        if (isSorted)  // Slight Optimization
        {
            return;
        }
    }
}

void printArray(vector<int> arr){
    int size = arr.size();
    for (int i = 0; i < size; i++)
    {
        cout << arr.at(i) << " ";
    }
    cout << endl;
}
    
int main(){
    
    vector<int> vec = {2,5,4,1};
    bubbleSort(vec);
    printArray(vec);
    
    return 0;
}
