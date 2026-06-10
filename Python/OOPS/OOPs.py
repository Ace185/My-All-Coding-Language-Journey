# OOPs (Object Oriented Programming) is a method to write code in efficient manner
# It follows DRY Principle

# Class --> Blueprint to create object

# Objects --> An object is an instantiation of a class. When class is defined, a template (info) is defined. Memory is allocated only after object instantiation.

# An attribute belongs to the class rather than a particular object.

class employee :    # Class Name
    age = 18           # |  Class Attributes
    salary = 10000000  # |

    # Here 'self' is self parameter
    # 'self' is the name of imaginary object that is used as a substitution in place of later coming real object
    
    # Here, staticmethod does not take any arguments
    # In normal case, atleast a dummy parameter is needed (self parameter)
    @staticmethod
    def salutate() :
        print("Congratualations !!")
    
    def getAge(self) :
        print("The Age of Employee is",self.age)

emp1 = employee()
emp1.name = "Ace"
print(emp1.name,emp1.age,emp1.salary)

emp2 = employee()
emp2.name = "Raju Rathore"
emp2.age = 200
print(emp2.name,emp2.age,emp2.salary)

# emp1 and emp2 are objects of employee class
# Here name is object attribute or instance attribute
# Object attribute takes priority over class attributes

# emp1.getAge() ---> employee.getAge(emp1)
# This left statement gets converted to this right statement

# Self Parameter
emp1.salutate()
employee.salutate()
emp1.getAge() 
employee.getAge(emp1)

