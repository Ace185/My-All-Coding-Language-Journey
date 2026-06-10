#include <iostream>
#include <string>
using namespace std;
    
int main(){
    
    // string operand = "daabcbaabcbc";
    string operand = "doreamonmpokemonmdigimmmononon";
    string subtractor = "mon";

    cout << "Before Removal : " << operand << endl;
    while(operand.length() > 0 && operand.find(subtractor) < operand.length())
    {
        operand.erase(operand.find(subtractor),subtractor.length());
    }
    cout << "After Removal : " << operand << endl;

    return 0;
}