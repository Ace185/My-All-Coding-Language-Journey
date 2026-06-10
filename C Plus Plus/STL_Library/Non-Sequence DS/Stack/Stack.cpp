// Stack is Last in First Out data structure 
#include <iostream>
#include <stack>
using namespace std;
    
int main(){
    
    stack<int> stack;
    stack.push(20);
    stack.push(40);
    stack.push(60);
    stack.push(80);
    stack.push(100);

    cout << "Stack Top : " << stack.top() << endl;
    stack.pop();
    cout << "Stack Pop : " << stack.top() << endl;
    cout << "Stack empty : " << stack.empty() << endl;
    cout << "Stack Size : " << stack.size() << endl;
    
    int index = 0;
    while (!stack.empty())
    {
        index++;
        cout << "Top " << index << " = " << stack.top() << endl;
        stack.pop();
    }
    
    return 0;
}