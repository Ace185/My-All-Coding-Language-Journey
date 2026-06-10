# Create a class with a class attribute a; create an object from it and set ‘a’ directly using ‘object.a = 0’. Does this change the class attribute?

class Demo :
    a = 25

Obj = Demo()
print(Obj.a)

Obj.a = 2
print(Obj.a)

# Class Attribute does not change
# This is a method to print the value of class without any object
print(Demo.a)