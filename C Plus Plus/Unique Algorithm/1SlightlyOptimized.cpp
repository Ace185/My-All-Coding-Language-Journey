#include <iostream>
#include <vector>
using namespace std;
    
int main(){
    
    vector<int> vec = {1,2,3,4,5};
    int size = vec.size();
    int maxSum = 0;
    for (int start = 0; start < size; start++)
    {
        int currentSum = 0;
        for (int end = start; end < size; end++)
        {
            currentSum = currentSum + vec.at(end);
            if (currentSum > maxSum)
            {
                maxSum = currentSum;
            }
        }
    }
    
    cout << "The Maximum Sub Array Sum is " << maxSum << endl;
    return 0;
}