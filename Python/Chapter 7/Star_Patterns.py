# In Python, print function defaultly uses \n in it. To avoid it use end = "".
# end function specifies that from which character print will end.

# Write a program to print the star patterns.

star = int(input("Enter the Number of Lines : "))

# Right Angle Down-Left Side Triangle
for i in range (1, star + 1) :
    print("* " * i)

print()

# Right Angle Down-Right Side Triangle
for i in range (1, star + 1) :
    print("  " * (star - i), end = "")
    print("* " * i)

print()

# Equilateral Triangle N Stars
for i in range (1, star + 1) :
    print(" " * (star - i), end = "")
    print("* " * i)
    
print()

# Equilateral Triangle 2N Stars
for i in range (1, star + 1) :
    print(" " * (star - i), end = "")
    print("*" * (2*i - 1))
    
print()

# Right Angle Up-Left Side Triangle
for i in range (1, star + 1) :
    print("* " * (star - i + 1))

print()

# Right Angle Up-Right Side Triangle
for i in range (1, star + 1) :
    print("  " * (i - 1), end = "")
    print("* " * (star - i + 1))

print()

# Square
for i in range(1, star + 1) :
    print("* " * star)

print()

# Empty Square
print("* " * star)
for i in range (1, star - 1) :
    print("* ",end = "")
    print("  " * (star - 2), end = "")
    print("*")
print("* " * star)

print()

# You can also implement if and else function to make some patterns

# if-else empty square pattern
for i in range(1,star + 1) :
    if (i == 1 or i == star ) :
        print("* " * star)
    else :
        print("* ", end = "")
        print("  " * (star - 2), end = "")
        print("*")