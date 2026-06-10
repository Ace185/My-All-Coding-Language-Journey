#include <iostream>
#include <vector>
using namespace std;

void insertionSort(vector<int>& arr){
    int size = arr.size();
    for (int i = 1; i < size; i++)
    {
        int current = arr[i];
        int previous = i - 1;
        while (previous >= 0 && current < arr[previous])
        {
            arr[previous + 1] = arr[previous];
            previous--;
        }
        arr[previous + 1] = current;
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
    
    vector<int> vec = {4,7,2,6,1};
    insertionSort(vec);
    printArray(vec);
    
    return 0;
}