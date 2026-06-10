#include <iostream>
using namespace std;
    
int main(){

    bool isPrime = true;
    int num;
    cout << "Type the Number : ";
    cin >> num;

    for (int i = 2; i * i <= num; i++)
    {
        if (num % i == 0)
        {
            cout << "Non-Prime Number" << endl;
            isPrime = false;
            break;
        } 
    }

    if (isPrime)
    {
        cout << "Prime Number" << endl;
    }
    
return 0;
}