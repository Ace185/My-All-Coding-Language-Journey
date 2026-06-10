#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int MajorityElement(vector<int> arr){

    sort(arr.begin(),arr.end());

    int size = arr.size();
    int frequency = 1 , answer = 0;
    for (int i = 1; i < size; i++)
    {
        if (arr[i] == arr[i - 1])
        {
            frequency++;
        } else {
            frequency = 1;
            answer = arr[i];
        }

        if (frequency > size/2)
        {
            return arr[i];
        }
        
    }
    return -1;
}
    
int main(){
    
    vector<int> vec = {3,4,3};
    cout << "The Majority Element is " << MajorityElement(vec) << endl;
    
    return 0;
}