#include <iostream>
#include <string>
using namespace std;

// Student is name of object for which the class is created
class Student {

// Access Modifiers :
    // Private
    // Public
    // Protected
private:
    float marks;

public:
// Properties / Attributes
    string name;
    int standard;
    
    // Methods / Member Functions
    void changeStandard (int newStandard)
    {
        standard = newStandard;
    }

    // We can indirectly access the private attributes outside the class by a simple trick called setter and getter
    // Setter
    void setMarks(float m){
        marks = m;
    }
    // Getter
    float getMarks(){
        return marks;
    }
};
    
int main(){
    
    Student s1;
    s1.name = "Aditya";
    s1.standard = 12;
    s1.setMarks(68.24);
    
    cout << s1.name << endl;
    cout << s1.standard << "th" << endl;
    cout << s1.getMarks() << endl;
    return 0;
}