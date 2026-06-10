#include <iostream>
#include <stack>
using namespace std;
    
int main(){
    
    stack<int> s1,s2;

    s1.push(1);
    s1.push(10);
    s1.push(100);

    s2.push(2);
    s2.push(4);
    s2.push(8);

    s2.swap(s1); // Values of stack are swapped

    cout << "s1 = ";
    while(!s1.empty())
    {
        cout << s1.top() << " ";
        s1.pop();
    }
    cout << endl;

    cout << "s2 = ";
    while(!s2.empty())
    {
        cout << s2.top() << " ";
        s2.pop();
    }
    cout << endl;

    return 0;
}