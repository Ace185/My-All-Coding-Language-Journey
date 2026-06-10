#include <iostream>
using namespace std;
    
int main(){
    
    int a = 90, b = 45;
    cout << "Minimum = " << min(a,b) << endl;
    cout << "Maximum = " << max(a,b) << endl;

    swap(a,b);
    cout << "Swap = " << a << " " << b << endl;
    
    return 0;
}