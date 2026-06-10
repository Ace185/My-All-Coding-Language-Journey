#include <iostream>
#include <vector>
using namespace std;
    
int main(){
    
    vector<int> vec = {23,56,43,50};
    cout << "Front = " << vec.front() << endl;
    cout << "Back = " << vec.back() << endl;
    cout << "Begin = " << *vec.begin() << endl;
    cout << "End = " << *(vec.end() - 1) << endl;

    // Begin and End returns iterators (addresses) not actual integer values    

    return 0;
}