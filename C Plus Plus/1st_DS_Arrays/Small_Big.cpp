#include <iostream>
using namespace std;
    
int main(){
    
    int size;
    cout << "Type the Size of Your Number Series : ";
    cin >> size;

    int series[size];
    cout << "Type the Numbers in Series : ";
    for (int i = 0; i < size; i++)
    {
        cin >> series[i];
    }

    cout << endl;
    cout << "Your Series is ";
    for (int i = 0; i < size; i++)
    {
        cout << series[i] << " ";
    }
    
    
    cout << "\nType the Numbers : " << endl;
    cout << "Type 1 for Greatest Number" << endl;
    cout << "Type 2 for Smallest Number" << endl;

    int choose;
    cout << "Type Your Choice : ";
    cin >> choose;

    cout << endl;
    int Result,index;
    switch (choose)
    {
    case 1:
            Result = series[0];
            for (int i = 1; i < size; i++)
            {
                if (series[i] > Result)
                {
                    Result = series[i];
                    index = i;
                }
                // Result = max(Result,series[i]);
            }
            cout << "The Greatest Number is " << Result << endl;
            cout << "The Index of Greatest Number is " << index << endl;
            
        break;
    
    case 2:
            Result = series[0];
            for (int i = 1; i < size; i++)
            {
                if (series[i] < Result)
                {
                    Result = series[i];
                    index = i;
                }
                // Result = min(Result,series[i]);
            }
            cout << "The Smallest Number is " << Result << endl;
            cout << "The Index of Smallest Number is " << index << endl;
    }
    
    return 0;
}
// In C++, the function to find minimum and maximum out of two numbers is already written.
// The name of functions are min and max.

// Fun Fact : 
// If you want to store smallest and largest number in a variable (-infinty or +infinity)
// You can write :
// int x = INT_MIN  or int x = INT_MAX