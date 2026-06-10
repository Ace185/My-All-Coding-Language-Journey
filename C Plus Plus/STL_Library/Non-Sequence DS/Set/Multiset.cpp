#include <iostream>
#include <unordered_set>
#include <set>

using namespace std;
    
// Lower and upper bound does not exist in unordered set
// Unordered set functions are more efficient in case of time complexity than normal set

int main(){
    
    multiset<int> s1 = {1,1,2,2,3,10,10,4,5};
    unordered_set<int> s2 = {10,20,60,50,30,30,30,70,100};
    
    for(auto val : s1)
    {
        cout << val << " " ;
    }
    cout << endl;
    cout << "Size 1 : " << s1.size() << endl;

    for(auto val : s2)
    {
        cout << val << " " ;
    }
    cout << endl;
    cout << "Size 2 : " << s2.size() << endl;

    return 0;
}