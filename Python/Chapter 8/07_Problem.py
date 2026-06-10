# Write a python function to print multiplication table of a given number.

def multiplicationTable (table) :
    for i in range (1, 11) :
        print(f"{table} x {i} = {table*i}")

table = int(input("Enter Table : "))
multiplicationTable(table)