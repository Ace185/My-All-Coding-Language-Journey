# Write a program to find whether a given number is prime or not.
number = int(input("Enter a Number : "))

# Use Case of Else
for i in range(2,int(number / 2) + 1) :
    if(number % i == 0) :
        print("The Given Number is not a Prime Number")
        break
else :
    print("The Given Number is definitly a Prime Number")

# Note :
# When break is encountered not only 'for loop' but 'else' statement is also terminated.
# Else statement will execute when loop is completed till ending range without encountering break statement