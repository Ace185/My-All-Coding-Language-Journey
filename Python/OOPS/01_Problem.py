# Create a class “Programmer” for storing information of few programmers working at Microsoft.

class Programmer :
    company = "MicroSoft"
    os = "Linux"
    # In this constuctor, the 'self' is default object that is needed to every class function.
    def __init__(self, name, salary, language):
        self.name = name
        self.salary = salary
        self.language = language
        print(self.company, self.os ,self.name, self.salary, self.language)

m1 = Programmer("Ace","1000000000","C++")
m2 = Programmer("Squire","99999999","Ruby")
