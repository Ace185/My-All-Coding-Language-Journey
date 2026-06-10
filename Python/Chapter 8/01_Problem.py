# Write a program using functions to find greatest of three numbers.

def greatestThree(a, b, c):
    if a >= b and a >= c:
        return a
    elif b >= a and b >= c:
        return b
    else:
        return c
    
num1 = int(input("Enter a Number : "))
num2 = int(input("Enter a Number : "))
num3 = int(input("Enter a Number : "))

print("Greatest Number :",greatestThree(num1,num2,num3))