#include <iostream>
using namespace std;
    
int main(){
    char ch;
    cout << "Type Your Character : ";
    cin >> ch;
    
    if (ch >= 'A' && ch <= 'Z')
    {
        cout << "Your Character is Uppercase" << endl;
    } else if(ch >= 'a' && ch <= 'z')
    {
        cout << "Your Character is Lowercase" << endl;
    } else
    {
        cout << "Your Character is not Alphabet" << endl;
    }
    
    //Ternary Statement
    int n;
    cout << "Type a Number : ";
    cin >> n;
    cout << (n%2 == 0 ? "Even Number" : "Odd Number") << endl;
    return 0;
}