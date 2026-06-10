#include <iostream>
#include <cstring>
using namespace std;
    
int main(){
    
    char hetero[100] = "Twenty";
    for(char ch : hetero)
    {
        cout << ch;
    }
    cout << endl;
    
    return 0;
}