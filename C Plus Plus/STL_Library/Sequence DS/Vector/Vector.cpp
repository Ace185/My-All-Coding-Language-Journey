#include <iostream>
#include <vector>
using namespace std;
    
int main(){
    
    // Vector is dynamic array
    vector<int> arr;

    cout << "Size = " << arr.size() << "\n" << "Capacity = " << arr.capacity() << endl;
    
    return 0;
}