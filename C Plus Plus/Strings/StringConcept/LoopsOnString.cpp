#include <iostream>
#include <string>
using namespace std;
    
int main(){
    
    string alpha = "Domain Discipline";
    // Output
    cout << "Alpha = " << alpha << endl;

    for(char ch : alpha)
    {
        cout << ch;
    }
    cout << endl;

    for(char ch : alpha)
    {
        cout << ch;
    }
    cout << endl;

    return 0;
}