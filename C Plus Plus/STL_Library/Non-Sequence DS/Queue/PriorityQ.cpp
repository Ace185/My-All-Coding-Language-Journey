// Priority Queue is like a stack 
// The most important which holds priority will be at top 
// By Default, the largest element is on top
#include <iostream>
#include <queue>
using namespace std;
    
int main(){
    
    priority_queue<int> Q;
    Q.push(8);
    Q.push(13);
    Q.push(4);
    Q.push(100);
    Q.push(50);

    cout << "Value from Top : ";
    while (!Q.empty())
    {
        cout << Q.top() << " ";
        Q.pop();
    }
    cout << endl;

    // Reverse priority queue 
    // greater<int> is functor to be used to print reverse priority values
    priority_queue<int,vector<int>,greater<int>> RQ;
    RQ.push(8);
    RQ.push(13);
    RQ.push(4);
    RQ.push(100);
    RQ.push(50);

    cout << "Value from Top : ";
    while (!RQ.empty())
    {
        cout << RQ.top() << " ";
        RQ.pop();
    }
    cout << endl;
    
    return 0;
}