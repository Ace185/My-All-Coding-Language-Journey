#include <iostream>
#include <vector>
using namespace std;
    
int main(){
    
    vector<int> vec = {10,20,30,40,50};
    cout << "Vector.Begin : " << *vec.begin() << endl;
    cout << "Vector.End : " << *vec.end() << endl;
    cout << "Vector.rbegin : " << *vec.rbegin() << endl;
    cout << "Vector.rend : " << *vec.rend() << endl;

    // begin and end return iterators or address not actual value therefore * symbol is needed to print the values
    // end always points towards the nth value not at actual ending n - 1

    // Iterators
    // Unlike normal i, iterator directly targets the memory location of each vector element. This is used for convenience to design Operating Systems

    // A long syntax is needed to declare a iterator instead we can use auto

    // vector<int> :: iterator it;
    for (auto it = vec.begin(); it != vec.end(); it++)
    {
        cout << *it << " ";
    }
    cout << endl;

    // Reverse Iterator
    // vector<int> :: reverse_iterator itr;
    for (auto itr = vec.rbegin(); itr != vec.rend(); itr++)
    {
        cout << *itr << " ";
    }
    cout << endl;

    // rbegin point towards last element n-1 and rend points element which is before first element -1, -1 dosent exist . Therefore rend = 0
    
    return 0;
}