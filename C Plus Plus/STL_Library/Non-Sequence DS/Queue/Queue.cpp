// Queue is exactly opposite of Stack
// Queue is First in First Out Data Structure
#include <iostream>
#include <queue>
using namespace std;
    
int main(){
    
    queue<int> Queue;
    Queue.push(12);
    Queue.push(24);
    Queue.push(36);
    Queue.push(48);

    cout << "Queue = ";
    while (!Queue.empty())
    {
        cout << Queue.front() << " ";
        Queue.pop();
    }
    cout << endl;

    queue<int> tunnel;
    tunnel.push(12);
    tunnel.push(25);
    tunnel.push(50);
    tunnel.push(100);
    
    cout << "Front : " << tunnel.front() << endl;
    tunnel.pop();
    cout << "Front : " << tunnel.front() << endl;
    tunnel.pop();
    cout << "Front : " << tunnel.front() << endl;
    tunnel.pop();
    cout << "Front : " << tunnel.front() << endl;

    return 0;
}