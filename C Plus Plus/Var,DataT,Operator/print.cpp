#include <iostream>
#include <typeinfo>
using namespace std;
// This line is used to clarify that which cout is used , since we are using standard cout ,therefore std is written.
//namespace is name of files in which different cout's are specified 

int main(){

    //In c++, we can print multiple lines in single printing statement
    //We need to write endline or endl in end to terminate the printing statement cout
    // \n is also used but endl is preferred
    cout << "Starting";
    cout << "\nHello ,World!\n";
    cout << "Hello, World!" << endl;
    cout << "Hello, World! " << "I am the best"<< endl;

    cout << "These are basic Primitive Datatypes : " << endl;
    int Age = -25;
    cout << "Integer" << endl;
    cout << "Age = " << Age << endl;
    cout << "Age = " << sizeof(Age) << endl;

    //In c++ the decimal numbers are stored in form of double datatype defaultly.
    //To convert them into float we write 'f' in front of number.
    float price = 99.99f;
    cout << "Float" << endl;
    cout << "Price = " << price << endl;
    cout << "Price = " << typeid(price).name() << endl;
    cout << "Price = " << sizeof(price) << endl;

    //typeid is used to check the datatype of variable 
    bool Prime = true;
    cout << "Boolean" << endl;
    cout << "Bool = " << Prime << endl;
    cout << "Bool = " << typeid(Prime).name() << endl;
    
    double Calc = 23.678;
    cout << "Double" << endl;
    cout << "Calc = " << Calc << endl;
    cout << "Calc = " << sizeof(Calc) << endl;

    char character = 'S';
    cout << "Character" << endl;
    cout << "character = " << character << endl;
    cout << "character = " << sizeof(character) << endl;

    //These were some basic primitive datatypes.
    return 0;
}