#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


// comparators return only boolean values as a result
bool pairComparator (pair<int,int> p1,pair<int,int> p2)
{
    if (p1.second < p2.second) return true;
    else if (p1.second > p2.second) return false;

    if (p1.first < p2.first) return true;
    else return false;
}
    
int main(){
    
    vector<pair<int,int>> vec = {{1,3},{3,5},{6,5},{5,6},{4,6},{9,8},{21,45}};

    // Sorting of pair will only consider first value
    sort(vec.begin(),vec.end());
    for (auto val : vec)
    {
        cout << val.first << " " << val.second << endl;
    }
    cout << endl;

    // Using comparator to sort by second value
    sort(vec.begin(),vec.end(),pairComparator);
    for (auto val : vec)
    {
        cout << val.first << " " << val.second << endl;
    }
    cout << endl;

    return 0;
}