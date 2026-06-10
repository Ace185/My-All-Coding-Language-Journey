# Write a program to read the text from a given file ‘poems.txt’ and find out whether it contains the word ‘twinkle’.

file = open("poems.txt")
data = file.read()
print("\n",data,"\n")
if ('twinkle' in data.lower()) :
    print("The Poems contains word 'twinke'")
else :
    print("The Poem is not Twinkle Star")