#include <iostream>
#include <vector>
using namespace std;
    
int MajorityElement(vector<int> arr){
    int size = arr.size();
    int frequency = 0, answer;
    for (int i = 0; i < size; i++)
    {
        if (frequency == 0)
        {
            answer = arr.at(i);
        }
        if (answer == arr.at(i))
        {
            frequency++;
        } else {
            frequency--;
        }
    }

// If majority element exists in every input then this code is sufficient or else

    int count = 0;
    for(int val : arr){
        if (val == answer)
        {
            count++;
        }
    }

    if (count > size/2)
    {
        return answer;
    }
    
    return -1;
}

int main(){
    
    vector<int> vec = {1,1,2,3,2,2,1,1,1};
    cout << "The Majority Element is " << MajorityElement(vec) << endl;
    return 0;
}