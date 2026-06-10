file = open("DummyRead.txt",'a')
append = "\n\nThis Pokemon is Scary!!"
file.write(append)
file.close()

# Write --> It deletes all content in a file and then starts writing fresh new content.
# Append --> Adds a newline to a already existing content inside a file.