# Write a program to find out the line number where python is present from ques 6.

lineNo = 1
content = 0
with open("python.html") as file :
    while (content != "") :
        content = file.readline()
        if ('python' in content) :
            break
        lineNo+=1

print("Is There Python in File? :",'python' in content)
print("Line No. :",lineNo)