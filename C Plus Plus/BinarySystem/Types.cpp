#include <iostream>
using namespace std;
    
int main(){
    
    // There are total 6 types of bitwise operator :-

    // 1. Bitwise AND ( & )
    cout << ( 6 & 10 ) << endl;
    // 2. Bitwise OR ( | )
    cout << ( 6 | 10 ) << endl;
    // 3. Bitwise XOR ( ^ )      // If similar then 0 and If different then 1
    cout << ( 6 ^ 10 ) << endl;
    // 4. Bitwise NOT ( ~ )
    cout << ( ~10 ) << endl;     // Flips every Bit
    
    // 5. Left Shift Operator ( << )  // a << b = a * 2 ^ b
    cout << ( 10 << 2 ) << endl;      
    // 6. Right Shift Operator ( >> ) // a >> b = a / 2 ^ b
    cout << ( 10 >> 1 ) << endl;

    return 0;
}