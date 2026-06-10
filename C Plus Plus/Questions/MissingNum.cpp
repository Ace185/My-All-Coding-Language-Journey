#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
    
int main(){
    
    vector<int> vec = {1,5,2,4,6,7,8,10};
    int size = vec.size();
    sort(vec.begin(),vec.end());

    for (int i = 1; i < size; i++)
    {
        if (vec.at(i) - vec.at(i - 1) != 1)
        {
            cout << "The Missing Number is " << vec.at(i) - 1 << endl;
        }
    }
    
    return 0;
}

// This code is not perfect, it does not find first and last value of array and is inefficient in time complexity