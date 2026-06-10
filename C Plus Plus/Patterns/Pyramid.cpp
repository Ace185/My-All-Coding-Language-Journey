#include <iostream>
using namespace std;
    
int main(){
    
    int star;
    cout << "Type Your Star Number : ";
    cin >> star;

    for (int i = 0; i < star; i++)
    {
        for (int j = 0; j < star - i - 1; j++)
        {
            cout << "  ";
        }
        for (int k = 0; k <= i; k++)
        {
            cout << k + 1 << " ";
        }

        for (int l = i; l > 0; l--)
        {
            cout << l << " ";
        }
        // for (int l = 0; l < i; l++)
        // {
        //     cout << i - l << " ";
        // }
        cout << endl;
    }
    
    return 0;
}