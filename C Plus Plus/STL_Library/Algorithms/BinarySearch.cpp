#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

// It only tells whether the given number exists in the vector or not
    
int main(){
    
    vector<int> vec = {1,2,3,4,5,6,7,8,9};

    cout << "Binary Search : " << binary_search(vec.begin(),vec.end(),3) << endl;
    
    return 0;
}