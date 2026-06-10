#include <iostream>
#include <vector>
using namespace std;
    
int main(){
    
    vector<int> vec = {23,43,76,90,34};

    // 1. Size
    cout << "The Vector is ";
    for(int val : vec){
        cout << val << " ";
    }
    cout << " ||  Size of Vector = " << vec.size() << endl;

    //2. push_back
    int x = 24;
    vec.push_back(x);
    vec.push_back(48);
    cout << "The Vector is ";
    for(int val : vec){
        cout << val << " ";
    }
    cout << " ||  Size of Vector = " << vec.size() << endl;

    //3. pop_back
    vec.pop_back();
    vec.pop_back();
    vec.pop_back();
    vec.pop_back();
    cout << "The Vector is ";
    for(int val : vec){
        cout << val << " ";
    }
    cout << " ||  Size of Vector = " << vec.size() << endl;

    //4. Front and Back
    cout << "Front number of vector is " << vec.front() << endl;
    cout << "Back number of vector is " << vec.back() << endl;

    //5. at
    cout << "The value is "<< vec[4] << endl;
    cout << "The value is "<< vec.at(4) << endl;
    //The at function is a safer method to print value at particular index because first it checks the bounds of vector.

    // reserve, capacity, resize
    return 0;
}