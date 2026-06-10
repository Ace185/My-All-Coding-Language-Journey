class Calculator :

    @staticmethod
    def greet() :
        print("Hello!! Dear User")

    def __init__(self, num) :
        square = num**2
        cube = num**3
        squareRoot = num**(1/2)
        print("Square =",square)
        print("cube =",cube)
        print("Square Root =",squareRoot)

Calculator.greet()
n = int(input("Enter a Number : "))
num = Calculator(n)