#include <iostream>
#include <vector>
using namespace std;

vector<int> productArray(vector<int> arr){
    int size = arr.size();
    vector<int> answer(size);
    int product = 1;
    for (int i = 0; i < size; i++)
    {
        product = product * arr.at(i);
    }
    for (int i = 0; i < size; i++)
    {
        answer.at(i) = product/arr.at(i);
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

// This approach utilizes '/' operator with time complexity O(n)