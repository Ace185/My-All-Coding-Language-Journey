#include <iostream>
#include <vector>
using namespace std;
    
int main(){
    
    vector<pair<int,int>> vec = {{1,2},{3,4},{5,6}};

    vec.push_back({7,8});   // Curly brace is used in push back to specify a pair
    vec.emplace_back(9,10); // No need to specify a pair

    // emplace back is slightly more efficient to use then push back in case of pairs

    int pairN = 0;
    for (pair<int,int> val : vec)
    {
        pairN++;
        cout << "Pair [" << pairN << "] = " << val.first << " " << val.second << endl;
    }
    
    return 0;
}