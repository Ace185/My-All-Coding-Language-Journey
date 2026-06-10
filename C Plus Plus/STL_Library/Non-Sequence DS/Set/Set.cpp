#include <iostream>
#include <set>
using namespace std;

// Set internally works as a self balancing tree (logn time complexity for functions)
// It stores unique values, no value is repeated
// Value is stored in sorted manner
// Set has similar functions as map
// Set can be initialised
    
int main(){
    
    set <int> order = {1,2,4,2};
    order.insert(56);
    order.insert(78);
    order.insert(92);

    for (auto val : order)
    {
        cout << val << " " ;
    }
    cout << endl;

    cout << "Size : " << order.size() << endl;

    // Lower Bound returns iterator value for matching assigned value
    // If no lower bound element is found it will return s.end()
    
    // Lower Bound ---> Should not be less than key
    cout << "Lower Bound : " << *(order.lower_bound(3) )<< endl;

    // Upper_Bound works similarly ---> Should be greater than key
    cout << "Upper Bound : " << *(order.upper_bound(3) )<< endl;

    return 0;
}