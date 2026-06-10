#include <iostream>
#include <vector>
using namespace std;

// Vectors are just like arrays but their sizes are dynamic and it changes on some conditions
int main(){
    
    vector<int> number = {21,54,43};
    for (int i = 0; i < 3; i++)
    {
        cout << number[i] << " ";
    }
    cout << endl;

    vector<int> vec(4,10) ; // This cannot be implemented in an array
    for (int i = 0; i < 4; i++)
    {
        cout << vec[i] << " ";
    }
    cout << endl;

    return 0;
}