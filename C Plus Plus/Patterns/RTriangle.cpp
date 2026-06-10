#include <iostream>
using namespace std;

    // i controls number of rows and printing work in column
    // j controls number of columns and printing work in rows

int main()
{

    int num , n = 1;
    cout << "Type the Number : ";
    cin >> num;

    for (int i = 0; i < num; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << "* ";
        }
        cout << endl;
    }

    cout << endl;

    for (int i = 0; i < num; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << i + 1 << " ";
        }
        cout << endl;
    }

    cout << endl;

    char ch = 'A';
    for (int i = 0; i < num; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << ch << " ";
        }
        ch++;
        cout << endl;
    }

    cout << endl;

    for (int i = 0; i < num; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << j + 1 << " ";
        }
        cout << endl;
    }

    cout << endl;

    for (int i = 0; i < num; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << i + 1 - j << " ";
        }
        cout << endl;
    }

    // for (int i = 0; i < num; i++)
    // {
    //     for (int j = i; j >= 0; j--)
    //     {
    //         cout << j + 1 << " ";
    //     }
    //     cout << endl;
    // }

    cout << endl;

    for (int i = 0; i < num; i++)
    {
        ch = 'A' + i;
        for (int j = 0; j <= i; j++)
        {
            cout << ch << " ";
            ch--;
        }
        cout << endl;
    }

    cout << endl;

    // Floyd's Triangle
    for (int i = 0; i < num; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << n << " ";
            n++;
        }
        cout << endl;
    }

    cout << endl;

    char Alpha = 'A';
    for (int i = 0; i < num; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << Alpha << " ";
            Alpha++;
        }
        cout << endl;
    }

    cout << endl;

    //Opposite Side Triangle
    for (int i = 0; i < num; i++)
    {
        for (int j = 0; j < num - i - 1; j++)
        {
            cout << "  ";
        }
        for (int k = 0; k <= i; k++)
        {
            cout << k + 1 << " ";
        }
        cout << endl;
    }
    
    return 0;
}