#include <iostream>
using namespace std;
    
int main(){
    
    int power, integer;
    cout << "Type Integer : ";
    cin >> integer;
    cout << "Type Power : ";
    cin >> power;

    int answer = 1;
    for (int i = 0; i < power; i++)
    {
        answer = answer * integer;
    }
    
    cout << "The Answer is " << answer << endl;
    return 0;
}

// Time Complexity is O(n)