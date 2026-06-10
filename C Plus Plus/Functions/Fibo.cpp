#include <iostream>
using namespace std;

void fibonacci(int n){
    int fibo[n];
    fibo[0] = 0;
    fibo[1] = 1;

    cout << fibo[0] << " " << fibo[1];
    for (int i = 2; i <= n; i++)
    {
        fibo[i] = fibo[i - 2] + fibo[i - 1];
        cout << " " << fibo[i];
    }
}
    
int main(){
    
    int n;
    cout << "Type Your Number : ";
    cin >> n;

    fibonacci(n);

    cout << endl;
    
    return 0;
}