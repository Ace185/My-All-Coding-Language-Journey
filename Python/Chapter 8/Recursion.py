# Recursion is a function which calls itself.
# Recursion should always include breaking or stopping condition. If not then our function will loop infinitely. The breaking condition is called base condition

# The programmer needs to be extremely careful while working with recursion to ensure that the function doesn’t infinitely keep calling itself. Recursion is sometimes the most direct way to code an algorithm.

# 0! = 1 and 1! = 1

def rec_factorial (num) :
    if (num == 0 or num == 1) :
        return 1
    return num * rec_factorial(num - 1)

def for_factorial (num) :
    result = 1
    for i in range (2, num + 1) :
        result = result * i
    return result

num = int(input("Enter a Number : "))
print(f"For Loop Factorial :",for_factorial(num))
print(f"Recursion Factorial :",rec_factorial(num))
