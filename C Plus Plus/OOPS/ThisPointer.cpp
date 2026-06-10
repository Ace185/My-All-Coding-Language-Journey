#include <iostream>
#include <string>
using namespace std;

class Student {

private:
    float marks;

public:
string name;
int standard;

    // non-parameterized constructor
    Student (){
    standard = 10;
    }

    // parameterized constructor
    Student (string name, float marks)
    
    // To avoid confusion between same names of properties & parameters, we use arrow operator with this.
    // It refers to the current object instance within a class member's functions. 
    {
        this->name = name;
        this->marks = marks;
        this->standard = 10;
    }

    // This multiple constructor usage is called constructor overloading.
    
    void changeStandard (int newStandard)
    {
        standard = newStandard;
    }

    void setMarks(float m){
        marks = m;
    }
    
    float getMarks(){
        return marks;
    }
};
    
int main(){
    
    Student s1;
    s1.name = "Aditya";
    s1.setMarks(68.24);
    
    cout << s1.name << endl;
    cout << s1.standard << "th" << endl;
    cout << s1.getMarks() << endl;

    Student s2("Ramesh", 20.45);
    
    cout << endl;
    cout << s2.name << endl;
    cout << s2.standard << "th" << endl;
    cout << s2.getMarks() << endl;
    return 0;
}