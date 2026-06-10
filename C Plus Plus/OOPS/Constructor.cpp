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
    Student (string n, float m){
        name = n;
        marks = m;
        standard = 10;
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