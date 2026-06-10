#include <iostream>
#include <vector>
using namespace std;
    
int main(){
    
    vector<int> vec = {23,65,43};
    
    vec.push_back(4);
    vec.push_back(2);
    vec.emplace_back(10);

    for (int val : vec)
    {
        cout << val << " ";
    }
    cout << endl;

    vec.pop_back();
    vec.pop_back();

    for (int val : vec)
    {
        cout << val << " ";
    }
    cout << endl;

    return 0;
}