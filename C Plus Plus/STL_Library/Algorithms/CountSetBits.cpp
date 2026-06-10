#include <iostream>
#include <algorithm>
using namespace std;
    
// It calculates total no. of 1 in binary form of a integer
// It also works for long int and long long int
// __builtin_popcountl and __builtin_popcountl

int main(){
    int integer;
    cout << "Enter a Integer : ";
    cin >> integer;
    cout << "Count Set Bits of " << integer << " = " << __builtin_popcount(integer) << endl;
    
    return 0;
}