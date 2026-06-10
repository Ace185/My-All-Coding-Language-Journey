#include <iostream>
#include <vector>
using namespace std;

vector<int> productArray(vector<int> arr){
    int size = arr.size();
    vector<int> answer(size,1);
    for (int i = 1; i < size; i++)
    {
        answer.at(i) = answer.at(i - 1) * arr.at(i - 1);
    }
    
    int suffix = 1;
    for (int i = size - 2; i >= 0; i--)
    {
        suffix = suffix * arr.at(i + 1);
        answer.at(i) = answer.at(i) * suffix;
    }
    
    return answer;
}
    
int main(){
    
    vector<int> arr = {1,2,3,4};
    int size = arr.size();
    vector<int> answer = productArray(arr);
    cout << "The Answer Array : ";
    for (int i = 0; i < size; i++)
    {
        cout << answer.at(i) << " ";
    }
    cout << endl;
    return 0;
}

// This is most optimised technique with time complexity O(n) and space complexity O(1)