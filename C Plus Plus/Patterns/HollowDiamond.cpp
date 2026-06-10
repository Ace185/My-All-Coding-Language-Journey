#include <iostream>
using namespace std;

int main()
{

    int star;
    cout << "Type Star Number : ";
    cin >> star;

    for (int i = 0; i < star; i++)
    {
        for (int j = 0; j < star - i - 1; j++)
        {
            cout << "  ";
        }
        cout << " *";
        
        if (i != 0)
        {
            for (int j = 0; j < (2 * i - 1); j++)
            {
                cout << "  ";
            }
            cout << " *";
        }
        cout << endl;
    }

    for (int i = 0; i < star - 1; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << "  ";
        }
        cout << " *";

        if (i != star - 2)
        {
            for (int j = 0; j < 2 * (star - i) - 5; j++)
            {
                cout << "  ";
            }
            cout << " *";
            cout << endl;
        }
    }

    cout << endl;

    return 0;
}