class student:
    Division = 'B'
    Fees = 100000
    Class = 8

# In future, when object will be created, then only python will be able to decide which objects information should be fetched for getInfo function.
# The parameter 'self' is a temporary object or just a name created for understanding code
    def getInfo(self) :
        print("Division :",self.Division)
        print("Fees :",self.Fees)
        print("Class :",self.Class)

# Even though salutate function doesn't take any parameter but still after internal conversion it takes one argument as input
# Therefore, the self parameter should be used here as well
# To avoid giving unneccessary objects to functions '@staticmethod' is used
    @staticmethod
    def saluate() :
        print("Congrats! On promotion")

s1 = student()

s1.name = "Ramesh"
print(s1.name)

# s1.getInfo() ---> student.getInfo(s1)
s1.getInfo() 
s1.saluate()

# 'Self' name is just a convention to use for understanding, it can be named anything else