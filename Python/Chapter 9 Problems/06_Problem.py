# Write a program to mine a log file and find out whether it contains ‘python’.

with open("python.html") as file :
    content = file.read()

print("Is There Python in File :",'python' in content)