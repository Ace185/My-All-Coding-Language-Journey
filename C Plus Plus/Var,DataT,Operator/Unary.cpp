#include <iostream>
using namespace std;

int main(){

    //Unary Operator work with only one variable and binary with two variables.
    int a = 5;
    cout << a++ << endl; // Post - Increment
    cout << a << endl;
    cout << ++a << endl; // Pre - Increment
    cout << "\n";

    int x = 13;
    int y = x--;
    cout << x-- << endl;
    cout << y << endl;
    return 0;
}
