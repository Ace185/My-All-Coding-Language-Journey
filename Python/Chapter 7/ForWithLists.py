# Lists
ls = [23,64,87,5,6,7,98989]

i = 0
while(i < len(ls)) :
    print(ls[i])
    i+=1

print()

# Range function defaultly generates number from 0 to argument - 1, therefore no need to write range(0,n)

# Tuples
tuple = (23,34,45,56,67,78,89,90)
# 1. With range printing of list
# for i in range(len(tuple)) :
#     print(tuple[i])

# 2. Without range printing of list
for i in tuple :
    print(i)

# range (start, stop, step size)
# Step value for loop
# for i in range(0, 1001, 10) :
#     print(i)

print()
# 3. Strings
string = 'Domain Expansion'
for i in string :
    print(i)
# Loops can easily be used in lists, tuple and strings.
