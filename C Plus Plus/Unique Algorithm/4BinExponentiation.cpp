// Note :- The Binary form of any number 'n' will have at most (log to the base 2 of n + 1) digits 
// This technique to calculate x raise to n is called binary exponentiation with time complexity O(logn).

#include <iostream>
using namespace std;

double binExpo(int x, int binForm){ // binForm is Power

    if(binForm == 0) return 1;

    double answer = 1;
    if (binForm < 0)
    {
        x = 1 / x;
        binForm = -binForm;
    }
    
    while (binForm > 0)
    {
        if (binForm % 2 == 1)
        {
            answer = answer * x;
        }
        x = x * x;
        binForm >>= 1; // You can also write binForm /= 2
                       // >>= Right shifts the binary number and assigns the updated value to the variable
    }
    return answer;
}
    
int main(){
    
    int x;
    cout << "Type Integer = ";
    cin >> x;
    long n;
    cout << "Type Power = ";
    cin >> n;
    
    cout << "The Answer is " << binExpo(x,n) << endl;
    return 0;
}