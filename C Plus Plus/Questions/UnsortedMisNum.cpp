#include <iostream>
#include <vector>
using namespace std;

int missingNum(vector<int> vec)
{
    int size = vec.size();
    for (int i = 0; i < size; i++)
    {   
        while (vec.at(i) > 0 && vec.at(i) < size && vec.at(i) != vec.at(vec.at(i)))
        {
            swap(vec.at(i),vec.at(vec.at(i)));
        }
    }

    for (int i = 1; i < size; i++)
    {
        if (vec.at(i) != i)
        {
            return i;
        }
    }
    return -1;
}
    
int main(){
    
    vector<int> vec = {6,-8,5,-3,0,3,8,2};
    int misNum = missingNum(vec);
    cout << "The Smallest Missing Number is " << misNum << endl;
    
    return 0;
}