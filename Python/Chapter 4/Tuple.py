# Tuples are nothing but immutable version of lists
# Lists are made by [] and tuples by ()

tuple = (23,56,121,43,56,32,54)
# tuple[2] = 555 ----> Invalid

print(tuple[2])

# Tuple Slicing
print(tuple[2:5])

# Tuple Functions
print(tuple.count(56))  # Count Function
print(tuple.index(43))  # Index Function
print(len(tuple))   # Length Function
print(43 in tuple)  # in Function