#include <iostream>
using namespace std;
int main(){

    int num;
    cout << "Type a Number : ";
    cin >> num;
    cout << "The Number is " << num << endl;
    
    
    //Arithmetic Operators :
    int a = 16 , b = 8;
    cout << "Addition " << a + b << endl;
    cout << "Substraction " << a - b << endl;
    cout << "Multiplication " << a * b << endl;
    cout << "Division " << a / b << endl;
    cout << "Modulo " << a % b << endl;

    //when we divide datatypes
    //int / int = int
    //int / float = float
    //float / int = float
    //double / float = double

    cout << 10/3 << endl;
    cout << 10/3.0 << endl;
    cout << 10/(float)3 << endl;// This is were type casting is used

    int ans = 10.0/3.0;
    cout << ans << endl;

    //Relational Operators : 
    // < , > , <= , >= , == , !=
    cout << (9 != 10) << endl;
    cout << (9 < 10) << endl;
    cout << (9 == 10) << endl;
    cout << (9 >= 10) << endl;

    cout << "\n";
    //Logical Operators : 
    cout << ((9 != 10) && (9 < 10))<< endl;
    cout << ((9 != 10) && (9 > 10))<< endl;
    cout << ((9 != 10) || (9 > 10))<< endl;
    cout << ((9 == 10) || (9 > 10))<< endl;
    cout << ((9 != 10) != (9 < 10))<< endl;
    cout << ((9 != 10) != (9 > 10))<< endl;
    //Different Demonstration of Not Operator
    cout << !(9 == 10) << endl;
    cout << !(9 < 10) << endl;

    return 0;
}