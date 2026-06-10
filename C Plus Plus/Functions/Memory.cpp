// The function is stored in a stacked memory which is called stack frame.
// From this stack frame we call stack of memory which is storing the function.
// Call stack are all the functions excluding main() which can be called by main()
// The main function is placed in bottom and on top of it is placed another function which is called by main function
// After using the function and doing it's task, the function disappears from memory.

// Pass by Value
#include <iostream>
using namespace std;

int change(int d){

    cout << d << endl;
    d = d*d;
    cout << d << endl;

    return d;
}
    
int main(){
    
    int d = 4;
    cout << change(d) << endl;
    change(d);
    cout << d << endl;
    return 0;
}
// In Pass by Value , the arguments itself dont go to function they create copy of themself and operations in function are performed on those copies , therefore no change happens to the real variables in main

// Pass by reference work on different principle