#include <iostream>
using namespace std;
    
int main(){
    
    int var = 61;
    int* ptr = &var;
    int** parPtr = &ptr;
    int*** ThPtr = &parPtr;
    cout << "Variable = " << var << endl;
    cout << "Ptr = " << ptr << endl;
    cout << "ParPtr = " << parPtr << endl;
    cout << "ThPtr = " << ThPtr << endl;
    cout << "" << endl;
    cout << endl;
    cout << "ThPtr = " << ***ThPtr << endl;
    cout << "ParPtr = " << **parPtr << endl;
    cout << "Ptr = " << *ptr << endl;
    cout << "Variable = " << var << endl;
    
    return 0;
}

// *(Dereference Operator) is used to print the value at address of any variable.

// int arr[3] = {2,4,6}
// In this case arr[0] = 3
// The Name 'arr' points towards the first variable of array and it is constant and cannot be changed in the whole code