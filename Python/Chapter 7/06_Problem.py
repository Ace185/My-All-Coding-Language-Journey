# Write a program to calculate the factorial of a given number using for loop.

number = int(input("Enter a Number : "))

factorial = 1
for i in range(2,number + 1) :
    factorial *= i
    # factorial = factorial * i

print("The Factorial of Given Number is",factorial)
