#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
    
int main(){
    
    string test = "manipulate";
    cout << "Before Reversal : " << test << endl;
    // First Reversal
    int start = 0, end = test.length() - 1;
    while (start < end)
    {
        swap(test[start++],test[end--]);
    }
    cout << "After Reversal : " << test << endl;
    
    // Second Reversal
    reverse(test.begin(),test.end());
    cout << "Re-Reversal : " << test << endl;

    return 0;
}