#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
    
int main(){
     
    vector<int> vec = {1,1,3,4,3,4,1,1,1};
    sort(vec.begin(),vec.end());
    int size = vec.size();
    int answer = vec.at(size/2);

    // If majority element exists in every input then this code is sufficient or else

    int count = 0;
    for(int val : vec){
        if (val == answer)
        {
            count++;
        }
    }
    if (count > size/2)
    {
        cout << "The Majority Element is " << answer << endl;
    } else {
        cout << "There is no Majority Element";
    }
    
    return 0;
}