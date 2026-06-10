#include <iostream>
#include <vector>
using namespace std;

int maxWater (vector<int> heights){
    int size = heights.size();
    int maxWater = 0;
    for (int i = 0; i < size; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            int w = j - i;
            int ht = min(heights.at(i),heights.at(j));
            int area = ht * w;
            maxWater = max(maxWater,area);
        }
    }
    return maxWater;
}
    
int main(){
    
    vector<int> heights = {1,8,6,2,5,4,8,3,7};
    
    cout << "The Maximum Water that can be stored in the container is " << maxWater(heights) << endl;

    return 0;
}

// The Time Complexity is O(n2)