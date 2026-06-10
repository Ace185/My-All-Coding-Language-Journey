#include <iostream>
#include <list>
using namespace std;

// list internally behaves as doubly linked list
    
int main(){
    
    list<int> li = {20,30,40}; // list initialization
    li.push_front(10);
    li.push_back(50);

    for (int val : li)
    {
        cout << val << " ";
    }
    cout << endl;

    li.pop_front();
    li.pop_back();
    
    for (int val : li)
    {
        cout << val << " ";
    }
    cout << endl;
    return 0;

    // size,capacity,erase,clear,begin,end,rbegin,rend,insert,front,back
    // These functions also exist for list as well
}