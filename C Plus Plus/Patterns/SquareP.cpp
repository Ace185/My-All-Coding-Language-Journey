#include <iostream>
using namespace std;
    
int main(){
    
    int num, n = 1;
    cout << "Type Number of Rows : ";
    cin >> num;

    for (int i = 1; i <= num; i++)
    {
        for (int j = 1; j <= num; j++)
        {
            cout << "*" << " ";
        }
        cout << endl;
    }

    cout << endl;

    for (int i = 1; i <= num; i++)
    {
        for (int j = 1; j <= num; j++)
        {
            cout << j << " ";
        }
        cout << endl;
    }

    cout << endl;

    for (int i = 1; i <= num; i++)
    {
        for (int j = 1; j <= num; j++)
        {
            cout << n << " ";
            n++;
        }
        cout << endl;
    }

    cout << endl;

    //Here, Implicit type conversion is applied to convert char -> int -> char (in background)
    for (int i = 1; i <= num; i++)
    {
        char ch = 'A';
        for (int j = 1; j <= num; j++)
        {
            cout << ch << " ";
            ch++;
        }
        cout << endl;
    }

    cout << endl;

    char letter = 'A';
    for (int i = 1; i <= num; i++)
    {
        for (int j = 1; j <= num; j++)
        {
            cout << letter << " ";
            letter++;
        }
        cout << endl;
    }

    return 0;
}