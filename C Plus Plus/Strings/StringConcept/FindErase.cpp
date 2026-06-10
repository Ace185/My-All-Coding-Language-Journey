#include <iostream>
#include <string>
using namespace std;
    
int main(){
    
    // 6. find()
    string word = "abacbababc";
    cout << "Found at " << word.find("abc") << endl;

    // 7. erase()
    cout << "Before Erase = " << word << endl;
    word.erase(7,3);    // erase(start,length)
    cout << "After Erase = " << word << endl;
    
    return 0;
}