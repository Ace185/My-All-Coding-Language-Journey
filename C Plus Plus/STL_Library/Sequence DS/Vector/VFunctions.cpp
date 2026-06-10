#include <iostream>
#include <vector>
using namespace std;
    
int main(){
    
    // Erase function can erase one element or any range of elements in vector
    vector<int> v1 = {1,2,3,4,5,6};
    v1.erase(v1.begin() + 1 ,v1.begin() + 4);
    
    for (int val : v1)
    {
        cout << val << " ";
    }
    cout << endl;

    // Insert function can insert any number in the vector at any position
    vector<int> v2 = {1,2,3,4,5,6};
    v2.insert(v2.begin() + 3,1000);

    for (int val : v2)
    {
        cout << val << " ";
    }
    cout << endl;

    // Clear funtion empties the whole vector
    vector<int> v3 = {1,2,3,4,5,6};
    v3.clear();

    for (int val : v3)
    {
        cout << val << " ";
    }
    cout << endl;

    cout << "v3 Size = " << v3.size() << endl;
    cout << "v3 Capacity = " << v3.capacity() << endl;

    vector<int> v4 = {};
    cout << endl;
    cout << "v1 is Empty? " << v1.empty() << endl;
    cout << "v2 is Empty? " << v2.empty() << endl;
    cout << "v3 is Empty? " << v3.empty() << endl;
    cout << "v4 is Empty? " << v4.empty() << endl;

    return 0;
}