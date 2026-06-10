# Write a recursive function to calculate the sum of first n natural numbers.

def sumNaturalNum(num) :
    if (num == 1) :
        return 1
    elif (num == 0) :
        return 0
    return num + sumNaturalNum(num - 1)

num = int(input("Enter a Number : "))
print("Sum =",sumNaturalNum(num))
