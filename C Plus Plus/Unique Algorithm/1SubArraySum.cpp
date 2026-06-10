#include <iostream>
#include <vector>
using namespace std;
    
int main(){
    
    vector<int> vec = {1,2,3,4,5};
    int size = vec.size();
    int maxSum = 0;
    for (int start = 0; start < size; start++)
    {
        for (int end = start; end < size; end++)
        {
            int currentSum = 0;
            for (int i = start; i <= end; i++)
            {
                currentSum = currentSum + vec.at(i);

                if (currentSum > maxSum)
                {
                    maxSum = currentSum;
                }
            }
        }
    }
    
    cout << "The Maximum Sub Array Sum is " << maxSum << endl;
    return 0;
}