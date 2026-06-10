# Write a program to wipe out the content of a file using python.

content = input("Enter File to be Deleted : ")
with open(content,'w') as file :
    file.write("")