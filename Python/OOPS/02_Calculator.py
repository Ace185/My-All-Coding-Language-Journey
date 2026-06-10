# Write a class “Calculator” capable of finding square, cube and square root of a number.

class Calculator :

    def __init__(self, num) :
        square = num**2
        cube = num**3
        squareRoot = num**(1/2)
        print("Square =",square)
        print("Cube =",cube)
        print("Square Root =",squareRoot)

n = int(input("Enter a Number : "))
num = Calculator(n)