#include <iostream>
#include <vector>
using namespace std;
    
int main(){
    
    vector<int> vec = {};
    cout << "Size = " << vec.size() << "  ";
    cout << "Capacity = " << vec.capacity() << endl;
    
    vec.push_back(1);
    cout << "Size = " << vec.size() << "  ";
    cout << "Capacity = " << vec.capacity() << endl;

    vec.push_back(2);
    cout << "Size = " << vec.size() << "  ";
    cout << "Capacity = " << vec.capacity() << endl;

    vec.push_back(3);
    cout << "Size = " << vec.size() << "  ";
    cout << "Capacity = " << vec.capacity() << endl;

    vec.push_back(4);
    cout << "Size = " << vec.size() << "  ";
    cout << "Capacity = " << vec.capacity() << endl;

    vec.push_back(5);
    cout << "Size = " << vec.size() << "  ";
    cout << "Capacity = " << vec.capacity() << endl;
    return 0;
}