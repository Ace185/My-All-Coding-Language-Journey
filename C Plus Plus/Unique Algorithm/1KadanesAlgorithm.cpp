#include <iostream>
#include <vector>
#include <climits>
using namespace std;
    
int main(){
    
    vector<int> vec = {1,-3,5,6,-10};
    int size = vec.size();
    int maxSum = INT_MIN , currentSum = 0;
    
    for (int i = 0; i < size; i++)
    {
        currentSum = currentSum + vec.at(i);
        maxSum = max(currentSum,maxSum);
        if (currentSum < 0)
        {
            currentSum = 0;
        }
    }
    
    cout << "The Maximum of Sub Array Sum is " << maxSum << endl;
    return 0;
}

// Kadane's Algorithm is the most optimized way to solve the Maximum Subarray Question
// It is a type of dynamic programming. 