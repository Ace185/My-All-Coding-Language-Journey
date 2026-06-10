#include <iostream>
#include <vector>
using namespace std;

vector<int> PairSum(vector<int> arr,int target){
    vector <int> ans;
    int size = arr.size();
    int start = 0 , end = size - 1;
    while (start < end)
    {
        int sum = arr.at(start) + arr.at(end);
        if (sum < target)
        {
            start++;
        } else if (sum > target){
            end--;
        } else {
            ans.push_back(start);
            ans.push_back(end);
            return ans;
        }
    }
    return {-1};
}

int main(){
    
    vector<int> vec = {5, 1, 3, 7, 2};
    int target = 8;
    vector<int> ans = PairSum(vec,target);
    cout << "The Sum of " << vec.at(ans.at(0)) << " and " << vec.at(ans.at(1)) << " is " << vec.at(ans.at(0)) + vec.at(ans.at(1)) << endl;
    cout << "They are located at " << ans.at(0) << " and " << ans.at(1) << endl;
    return 0;
}

// Two Pointer Approach has 0(n) time complexity but it will not work on unsorted arrays