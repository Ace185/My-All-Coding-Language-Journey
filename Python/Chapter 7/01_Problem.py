# Write a program to print multiplication table of a given number using for loop.

table = int(input("Enter the Table Number : "))
for i in range(1,10 + 1) :
    # print(table,"X",i,"=",table*i)

    # Use Case of F string
    print(f"{table} X {i} = {table*i}")

# In Python, inside print when a comma is used to bifercate variable and strings then it automatically prints a extra space behind it