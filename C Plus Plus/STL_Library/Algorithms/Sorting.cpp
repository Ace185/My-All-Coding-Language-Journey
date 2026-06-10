#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
    
int main(){
    
    int arr[6] = {12,4,6,7,87,4};
    vector<int> vec = {21,43,23,34,65,5,3,2,7,8};

    // The name of array itself is pointer
    // Sort function sorts the array in range of start value to end - 1
    
    sort(arr, arr + 6);
    for (int val : arr)
    {
        cout << val << " " ;
    }
    cout << endl;

    sort(vec.begin(),vec.end());
    for (auto val : vec)
    {
        cout << val << " " ;
    }
    cout << endl;
    
    // Descending Sorting Technique
    // greater<int>() is comparator or functor 
    sort(vec.begin(),vec.end(),greater<int>());
    for (auto val : vec)
    {
        cout << val << " " ;
    }
    cout << endl;

    return 0;
}