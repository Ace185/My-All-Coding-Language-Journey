#include <iostream>
#include <vector>
using namespace std;

vector<int> productArray(vector <int> arr){
    int size = arr.size();
    vector<int> answer(size,1);
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
        {
            if (i != j)
            {
                answer.at(i) = answer.at(i) * arr.at(j);
            }
        }
    }
    return answer;
}
    
int main(){
    
    vector<int> arr = {10,4,6,2};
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
// This is Brute Force Approach with Time Complexity of O(n2)