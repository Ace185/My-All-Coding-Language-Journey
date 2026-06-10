# Write a program to find out whether a file is identical & matches the content of another file.

content1 = input("Enter First File : ")
content2 = input("Enter Second File : ")

with open(content1,'r') as file :
    file1 = file.read()

with open(content2,'r') as file :
    file2 = file.read()

if (file1 == file2) :
    print("These files are same")
else :
    print("These are different files")