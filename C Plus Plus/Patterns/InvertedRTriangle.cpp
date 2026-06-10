#include <iostream>
using namespace std;
    
int main(){
    
    int star;
    cout << "Type the Star Number : ";
    cin >> star;

    for (int i = 0; i < star; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << "  ";
        }
        for (int k = 0; k < star - i; k++)
        {
            cout << i + 1 << " ";
        }
        cout << endl;
    }

    cout << endl;
    
    char ch = 'A';
    for (int i = 0; i < star; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << "  ";
        }
        for (int k = 0; k < star - i; k++)
        {
            cout << ch << " ";
        }
        ch++;
        cout << endl;
    }
    return 0;
}