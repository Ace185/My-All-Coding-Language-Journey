#include <iostream>
#include <vector>
using namespace std;
    
int main(){
    
    vector<int> vec = {1,4,2,6,7,8,4,9};
    int size = vec.size();
    int target;
    cout << "Type the Target : ";
    cin >> target;
    for (int i = 0; i < size; i++)
    {
        if (vec.at(i) == target)
        {
            cout << "The Target " << target << " is founded on " << i << endl;
        }
    }
    
    return 0;
}