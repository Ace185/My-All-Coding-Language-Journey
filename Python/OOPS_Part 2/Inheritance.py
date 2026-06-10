# Inheritance --> The technique to take all methods and attributes of base class to child class is inheritance

class Student :
    name = ''
    rollNo = 0
    merit = 0.00
    print(name)
    print(rollNo)
    print(merit)

stu = Student()

# Teacher has inherited student class
# This is single inheritance
class Teacher(Student) :
    subject = 'sanskrit'

teach = Teacher()
print(teach.subject)
print(teach.name) # name attribute is of student class

# This is Multilevel-Inheritance
class gradStudent(Teacher) :
    CGPA = 10.0

grad = gradStudent()
print(grad.CGPA) # From gradStudent
print(grad.subject) # From Teacher
print(grad.rollNo) # From Student

# ========================================================================================

class Employee :
    name = ''
    salary = 0

class Coder :
    language = 'Python'
    typeSpeed = 'A'

# Engineer has inherited multiple classes
# This is multi-inheritance class
class Engineer(Employee, Coder) :
    post = 'Manager'

m1 = Engineer()

print(m1.salary)
print(m1.language)
print(m1.post)

