#include <iostream>
using namespace std;

void primeSeries(int n){

    for (int i = 2; i <= n; i++)
    {
        bool isPrime = true;
        for (int j = 2; j * j <= i; j++)
        {
            if (i % j == 0)
            {
                isPrime = false;
                break;
            }
        }
        if (isPrime)
        {
            cout << i << " ";         
        }
    }
}
    
int main(){
    
    int n;
    cout << "Type a Number : ";
    cin >> n;

    primeSeries(n);
    
    cout << endl;
    return 0;
}