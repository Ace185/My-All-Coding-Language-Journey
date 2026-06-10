#include <iostream>
using namespace std;

int factorial(int num){

    int fact = 1;
    for (int i = 1; i <= num; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int Binomial(int n, int r){

    int Binomial = factorial(n) / (factorial(r) * factorial(n - r));
    return Binomial;
}
    
int main(){
    
    int n ,r;
    cout << "Type n : ";
    cin >> n;
    cout << "Type r : ";    
    cin >> r;

    cout << "The Binomial Coefficient of given n and r is " << Binomial(n,r) << endl;

    return 0;
}