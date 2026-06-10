# A file contains a word “Donkey” multiple times. You need to write a program which replace this word with '#####' by updating the same file.

word = 'donkey'

with open("Donkey.txt") as file :
    para = file.read()

replaceDonkey = para.replace(word, "######")

with open("Donkey.txt",'w') as newFile :
    newFile.write(replaceDonkey)

        
