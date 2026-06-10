#include <iostream>
using namespace std;

int main(){

    //Type Casting
    char a = 'G';
    int b = a;
    cout << b << endl; //Implicit Type Casting
    float wex = 10.89;
    double nom = wex; //Now wex is stored as a nom or a double
    cout << nom << endl; //Implicit Type Casting
    
    //In similar manner double can store float values easy
    //Generally , bigger storage datatypes are converted to smaller datatypes

    float dexter = 12.78f;
    float maze = (int)dexter; //Explicit Type Casting
    cout << maze << endl;

    int sum ,x ,y;
    cout << "Enter Two Numbers : " << endl;
    cin >> x >> y;
    sum = x + y;
    cout << "Sum = " << sum << endl;

    return 0;
}