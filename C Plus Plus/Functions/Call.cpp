#include <iostream>
using namespace std;

int hello(){
    cout << "Hello, World!" << endl;
    return 6;
}
    
int main(){
    
    hello();
    cout << hello() << endl;
    int j = hello();
    cout << j << endl;
    
    return 0;
}