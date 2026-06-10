#include <iostream>
#include <string>
using namespace std;

class Student {

private:
    float marks;

public:

string name;
int standard;

    Student (string n, float m){
        name = n;
        marks = m;
        standard = 10;
    }

    // Custom Copy Constructor
    Student (Student &orgObject) {
        cout << endl;
        cout << "Copy Constructor";
        this->name = orgObject.name;
        this->standard = orgObject.standard;
        this->marks = orgObject.marks;
    }
    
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
    
    Student s1("Suresh", 38.2);
    cout << s1.name << endl;
    cout << s1.standard << "th" << endl;
    cout << s1.getMarks() << endl;

    Student s2("Ramesh", 20.45);
    cout << endl;
    cout << s2.name << endl;
    cout << s2.standard << "th" << endl;
    cout << s2.getMarks() << endl;

    // Copy Constructor
    Student s3(s1);
    cout << endl;
    cout << s3.name << endl;
    cout << s3.standard << "th" << endl;
    cout << s3.getMarks() << endl;
    return 0;
}