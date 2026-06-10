# List functions change the values of main list

group = [123, 89.76, "Append", False]

# Append Function
group.append("Marvellous")
print(group)

# Sort
num1 = [23,1,243,54,13,5]
print("Unsorted :",num1)
num1.sort()
print("Sorted :",num1)

# Reverse
num2 = [23,56.56765,"Goggles",True]
num2.reverse()
print(num2)

# Insert : Adds the element in specified index
num3 = ["Pro","Noob",56,8587.78878,True]
num3.insert(4, 45.44444444444)
print(num3)

# Pop : Deletes and returns the specified index element
num4 = ["Pro","Noob",56,8587.78878,True]
print(num4.pop(3))
print(num4)

# Remove : Remove function deletes the specific value
num5 = ["Pro","Noob",56,8587.78878,True]
num5.remove("Noob")
print(num5)







