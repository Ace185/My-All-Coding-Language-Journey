#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
    
int main(){
    
    vector<int> vec = {1,2,3,4,5};
    reverse(vec.begin(),vec.end());

    for (int val : vec)
    {
        cout << val << " ";
    }
    cout << endl;

    // The end value that we give is not included in any sorting algorithm
    // The algorithm works till previous value of end value
    reverse(vec.begin(),vec.begin() + 3);
    for (int val : vec)
    {
        cout << val << " ";
    }
    cout << endl;

    return 0;
}