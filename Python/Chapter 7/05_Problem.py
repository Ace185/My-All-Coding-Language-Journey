# Write a program to find the sum of first n natural numbers using while loop.

number = int(input("Enter a Number : "))
naturalSum = 0
i = 1
while(i <= number) :
    naturalSum = naturalSum + i
    i+=1
print("The Sum of N Natural Number is",naturalSum)