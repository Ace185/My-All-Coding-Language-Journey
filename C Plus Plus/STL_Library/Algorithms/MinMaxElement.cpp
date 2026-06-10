#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
    
int main(){
    
    vector<int> vec = {23,43,56,4,5,3,2,4};
    // Max & Min element function returns iterator
    cout << "Maximum Element : " << *(max_element(vec.begin(),vec.end())) << endl;
    cout << "Minimum Element : " << *(min_element(vec.begin(),vec.end())) << endl;
    
    return 0;
}