#include <iostream>
#include <vector>
using namespace std;

int maxWater (vector<int> heights){
    int size = heights.size();
    int maxWater = 0;
    int start = 0, end = size - 1;

    while (start < end)
    {
        int w = end - start;
        int ht = min(heights.at(start),heights.at(end));
        int currentWater = w * ht;
        maxWater = max(maxWater,currentWater);

        heights.at(start) < heights.at(end)? start++ : end--;
    }
    
    return maxWater;
}
    
int main(){
    
    vector<int> heights = {1,8,6,2,5,4,8,3,7};
    
    cout << "The Maximum Water that can be stored in the container is " << maxWater(heights) << endl;

    return 0;
}

// This technique is 2 pointer approach with time complexity O(n).