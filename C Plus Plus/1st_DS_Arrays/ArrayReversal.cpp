#include <iostream>
using namespace std;


//This technique is two pointer approach
// Time Efficient
void Reversal(int arr[], int size){

    int start = 0, end = size - 1;

    while (start < end)
    {
        swap(arr[start],arr[end]);
        start++;
        end--;
    }
}

//This is swaping approach manual 
// Space Efficient
// This is better than two pointer approach , if used swap
void MyReversal(int arr[], int size){

    int temp;
    for (int i = 0; i < size/2; i++)
    {
        temp = arr[i];
        arr[i] = arr[size - i -1];
        arr[size - i - 1] = temp;
    }
}
    
int main(){
    
    int arr[] = {4,2,7,8,1,2,5};
    int size = sizeof(arr)/sizeof(int);

    cout << "The Array Before Swaping is ";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    Reversal(arr,size);

    cout << "The New Array is ";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    MyReversal(arr,size);

    cout << "Array After Another Reversal is ";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}