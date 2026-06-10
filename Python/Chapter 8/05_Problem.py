'''
Write a python function to print first n lines of the following pattern:
***
**
*
    - for n = 3
'''

# There is no need to write return in recursive functions, you can just call function inside function directly.

def pattern (num) :
    if (num == 0) :
        return
    print("* " * num)
    pattern(num - 1)

num = int(input("Enter a Number : "))
pattern(num)