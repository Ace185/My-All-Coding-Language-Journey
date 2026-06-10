#include <iostream>
using namespace std;

void changeX(int* a ){
    *a = 12;
}

void changeY(int &o){
    o = 45;
}
    
int main(){
    
    // There are two methods to pass the argument to variable

    // 1. Pass By Reference -> It uses Pointers

    int x = 56;
    cout << "Before Function = " << x << endl;
    changeX(&x);
    cout << "After Function = " << x << endl;

    // 2. Pass By Reference -> alias

    int y = 20;
    cout << "Before Function = " << y << endl;
    changeY(y);
    cout << "After Function = " << y << endl;

    return 0;
}