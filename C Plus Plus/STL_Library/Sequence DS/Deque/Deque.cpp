#include <iostream>
#include <deque>
using namespace std;

// Deque is very much similar to list
// Differences :
// Deque is internally implemented as dynamic arrays
// Random access is possible in deque because of dynamic array property
// Deque stands for Double Ended Queue

int main(){
    
    deque<int> deq = {20,30,40}; 

    cout << "Deque[1] = " << deq[1] << endl;

    return 0;

    // size,capacity,erase,clear,begin,end,rbegin,rend,insert,front,back
    // These functions also exist for list as well
}