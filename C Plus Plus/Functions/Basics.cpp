#include <iostream>
using namespace std;

int Factorial(int n){   // The inputs inside paranthesis are called Parameters.
    int fact = 1;       // On left side , the return type is writen.
    for (int i = 1; i <= n; i++)
    {                   // Void function do not return anything
        fact *= i;
    }
    return fact;
}
    
int main(){
    
    cout << Factorial(5) << endl;// The Factorial function is called by value;
                                // The passing value is called Argument. In this case '5'
                                
    // The values or alphabets which cannot be changed in any case are called Literals.
    // Example, 1 2 3 4 'a' 'm' 'A',etc
    return 0;
}