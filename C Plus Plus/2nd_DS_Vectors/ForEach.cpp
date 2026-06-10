#include <iostream>
#include <vector>
using namespace std;
    
int main(){
    
    // The for-each loop creates a iterator variable which stores the each value of array or vector, unlike normal for loop where i is used to store index.

    vector<int> vec = {'a','b','c','d'};
    for(int val : vec){
        cout << val << " ";
    }
    cout << endl;
    return 0;
}