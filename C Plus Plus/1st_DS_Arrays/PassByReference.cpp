#include <iostream>
using namespace std;
    
void ChangeArra(int arr[],int size){
    for (int i = 0; i < size; i++)
    {
        arr[i] = arr[i] * 10;
    }
}

int main(){
    
    int arr[] = {23,56,54,12,43};
    int size = sizeof(arr)/sizeof(int);

    cout << "The Array Before Change is " << endl;
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    ChangeArra(arr,size);

    cout << "The New Array is " << endl;
    for (int i = 0; i < size; i++)
    {
        cout  << arr[i] << " ";
    }
    cout << endl;
    return 0;
}

// Array is a non-primitive datatype ,it is always passed by reference implicitly (defaultly) 
// it can never be passed by value
// When we pass array to function, it does not create copy of whole array , instead the address of original array is given function
// When we pass array , the address only first array (arr[0]) is passed to thr function
// The changes made to array in function are applied to the main function.