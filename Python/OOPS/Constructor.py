# Constructor ---> It is the function, that is automatically called when the object is created. There is no need to explicitly call the constructor

# The Functions starting with '__' are called dunder method

# In Python, a class can have only one __init__ constructor, and it should not be static.

class student :

    # @staticmethod
    # def __init__() :
    #     print("You are good student")

    def __init__(object,name, standard, division) :
        object.name = name
        object.standard = standard
        object.division = division
        print(object.name,object.standard,object.division)
    
s1 = student("Ace", 12, 'C')

print()

class animal :

    @staticmethod
    def __init__():
        print("Animals are Important, Safe and also Dangerous")

c1 = animal()
c1.name = "Snake"
c1.species = "Reptile"
c1.food = "Mouse"

print(c1.name)
print(c1.species)
print(c1.food)

