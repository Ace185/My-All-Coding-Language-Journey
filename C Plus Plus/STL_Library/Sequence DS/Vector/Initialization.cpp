#include <iostream>
#include <vector>
using namespace std;
    
int main(){
    
    vector<int> vec1 = {1,2,3,4,5};
    vector<int> vec2(vec1);     // vec2 has copied vec1

    for (int val : vec1)
    {
        cout << val << " ";
    }
    cout << endl;
    for (int val : vec2)
    {
        cout << val << " ";
    }
    cout << endl;

    vector<int> vec(10,100);    // This initialization technique assigns same value to specified amount of vector spaces

    for (int val : vec)
    {
        cout << val << " ";
    }
    cout << endl;
    
    return 0;
}