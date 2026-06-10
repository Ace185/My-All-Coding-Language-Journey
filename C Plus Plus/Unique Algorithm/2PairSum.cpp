#include <iostream>
#include <vector>
using namespace std;

int main(){
    
    vector<int> vec = {5, 1, 4, 2, 3};
    int target = 6;
    int size = vec.size();
    int indI,indJ;
    for (int i = 0; i < size; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            if (vec.at(i) + vec.at(j) == target)
            {
                indI = i;
                indJ = j;
                cout << "The Sum of " << vec.at(i) << " and " << vec.at(j) << " is " << vec.at(i) + vec.at(j) << endl;
                cout << "They are located at " << i << " and " << j << endl;
            }
        }
    }
    
    return 0;
}