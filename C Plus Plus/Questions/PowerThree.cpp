#include <iostream>
using namespace std;
    
int main(){
    
    int num;
    cout << "Type a Number : ";
    cin >> num;

    while (num > 1)
    {
        if (num % 3 != 0)
        {
            cout << "False" << endl;
            return 0;
        }
        num = num / 3;
    }

    if (num == 1)
    {
        cout << "True" << endl;
    } else {
        cout << "False" << endl;
    }
    
    return 0;
}