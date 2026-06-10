#include <iostream>
#include <limits>
#include <string>
using namespace std;
    
int main(){
    
    // String is dynamic in nature. It can resize in runtime and it is contigous.
    string a = "mimosa";
    string b = "dog bog";
    cout << "One = " << a << endl;
    cout << "Two = " << b << endl;
    
    string c = "Noice";
    cout << "Test 1 : " << c << " | " << "Size : " << c.length() << endl;
    c = "FOMO";
    cout << "Test 2 : " << c << " | " << "Size : " << c.length() << endl;

    // string operators
    // 1. Concatenation
    string one = "Back";
    string two = "Ground";
    string three = one + two;
    cout << "String Concatenation" << endl;
    cout << one << " + " << two << " = " << three << endl;

    // 2. Equality
    cout << "String Comparision" << endl;
    cout << one << " Equal " << two << " = " << (one == two) << endl;
    string a1 = "Sammy";
    cout << a1 << " Equal " << a1 << " = " << (a1 == a1) << endl;

    // 3. Compare
    cout << one << " < " << two << " = " << (one < two) << endl;
    cout << one << " > " << two << " = " << (one > two) << endl;

    // 4. Length
    cout << "String Length" << endl;
    cout << "Length of " << three << " = " << three.length() << endl;

    // 5. Input
    string unique, mono;
    cout << "String Input" << endl;
    cout << "Type String : ";
    cin >> unique;
    cout << "Output : " << unique << endl;
    // getline
    cout << "Type Sentence : ";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, mono); // getline(cin, name, delimeter)
    cout << "Output : " << mono << endl;

    return 0;
}