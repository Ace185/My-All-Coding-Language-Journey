// Figure out how to find if a number is power of 2 without any loop.

#include <iostream>
using namespace std;
    
int main(){
    
    int num;
    cout << "Type a Number : ";
    cin >> num;

    while (num > 1)
    {
        if (num % 2 != 0)
        {
            cout << "False" << endl;
            return 0;
        }
        num = num / 2;
    }

        if (num == 1)
        {
            cout << "True" << endl;
        } else {
            cout << "False" << endl;
        }
        
    
    return 0;
}