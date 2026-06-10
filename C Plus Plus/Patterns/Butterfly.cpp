#include <iostream>
using namespace std;
    
int main(){
    
    int star;
    cout << "Type Your Star Number : ";
    cin >> star;

    for (int i = 1; i <= star; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "* ";     
        }

        for (int j = 1; j <= 2*(star - i); j++)
        {
            cout << "  ";
        }

        for (int j = 1; j <= i; j++)
        {
            cout << "* ";     
        }
        cout << endl;
    }
    
    for (int i = 1; i <= star; i++)
    {
        for (int j = 1; j <= star - i + 1; j++)
        {
            cout << "* ";
        }

        for (int j = 1; j <= 2*(i - 1); j++)
        {
            cout << "  ";
        }

        for (int j = 1; j <= star - i + 1; j++)
        {
            cout << "* ";
        }
        cout << endl;
    }
    
    return 0;
}