source = "Source.txt"
destination = "Destination.txt"

with open(source) as file :
    content = file.read()

with open(destination,'w') as dest :
    dest.write(content)