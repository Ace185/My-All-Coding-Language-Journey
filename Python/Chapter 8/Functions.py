# def is used to make functions. 
# def means define

# Function Types :-
# User-defined Functions
# Built-in Functions

# Function Definition
def greet() :
    print("Welcome SIR!!")

# Here, num is Parameter
def multipleTest(num) :
    count = 0
    print("Multiples of",num, "= ", end = "")
    for i in range (1, num + 1) :
        if (int(num % i) == 0) :
            print(i,"", end = "")
            count+=1
    print()
    return count

# Function Call
greet()

num = int(input("Enter a Number : "))
# Here num is Argument
multipleTest(num)

# Return value of function
numOfMultiples = multipleTest(num)
print("The Number of Multiples of",num ,"are", numOfMultiples)
# numOfMultiples store the return value of function multipleTest

# Default Arguments
def salutations(name, salutation = "Good Bye") :
    print(f"{salutation}, {name} ")

name = input("Enter Your Name : ")
salutations(name)

# If enough arguments are not passed to function then default arguments are executed if it's written or else it will throw error.