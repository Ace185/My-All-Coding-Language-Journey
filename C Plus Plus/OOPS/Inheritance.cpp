#include <iostream>
#include <string>
using namespace std;

class Person {
public :
    string name;
    int age;

    Person(){

    }

    Person (string name, int age)
    {
        this->name = name;
        this->age = age;
    }

    ~Person() {
        cout << "Parent Destructor" << endl;
    }
};

class Student : public Person {
public :

    int rollNo;

    void getinfo()
    {
        cout << "Name = " << name << endl;
        cout << "Age = " << age << endl;
        cout << "Roll No. = " << rollNo << endl;
    }

    Student(){

    }

    Student (string name, int age, int rollNo) : Person(name, age){
        this->rollNo = rollNo;
    }

    ~Student() {
        cout << "Child Destructor" << endl;
    }
};
    
int main(){
    
    Student s1("Roman" , 23, 2258);
    // s1.name = "Roman";
    // s1.age = 23;
    // s1.rollNo = 2258;

    s1.getinfo();
    
    return 0;
}
