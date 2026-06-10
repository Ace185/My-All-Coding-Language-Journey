# Repeat program 4 for a list of such words to be censored.

words = ["donkey","in","to","the"]

with open("Donkey.txt") as file :
    content = file.read()

for item in words :
    content = content.replace(item,'#'*len(item))

with open("Donkey.txt",'w') as newFile :
    newFile.write(content)