# Write a program to accept marks of 6 students and display them in a sorted manner.
Marks = []
f1 = int(input("Enter Marks : "))
Marks.append(f1)
f2 = int(input("Enter Marks : "))
Marks.append(f2)
f3 = int(input("Enter Marks : "))
Marks.append(f3)
f4 = int(input("Enter Marks : "))
Marks.append(f4)
f5 = int(input("Enter Marks : "))
Marks.append(f5)
f6 = int(input("Enter Marks : "))
Marks.append(f6)

Marks.sort()

print(Marks) 

# 03 Question
tuple = (13,346,654,342,24,24,4,2)
tuple[4] = 67