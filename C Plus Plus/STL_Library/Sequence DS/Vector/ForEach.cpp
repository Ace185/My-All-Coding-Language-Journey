#include <iostream>
#include <vector>
using namespace std;
    
int main(){
    
    vector<int> vec = {34,56,34,'s'};

    for(int val : vec)
    {
        cout << val << " ";
    }
    cout << endl;
    
    return 0;
}