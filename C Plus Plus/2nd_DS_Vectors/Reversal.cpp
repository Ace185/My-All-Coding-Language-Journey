#include <iostream>
#include <vector>
using namespace std;

void Reversal(vector<int> &vec, int size){
    int start = 0;
    while (start < size/2)
    {
        swap(vec.at(start),vec.at(size - start - 1));
        start++;
    }
}
    
int main(){
    
    vector<int> vec = {2,4,6,8,10};
    int size = vec.size();

    Reversal(vec,size);

    cout << "The Reversed Vector is ";
    for (int i = 0; i < size; i++)
    {
        cout << vec.at(i) << " ";
    }
    cout << endl;

    return 0;
}