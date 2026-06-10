# Readlines gives lists of all single lines as a output
file = open("DummyRead.txt")
dataRead1 = file.readlines()
print(dataRead1)
print(type(dataRead1))
file.close()

# Readline gives string of all single lines one by one 
file = open("DummyRead.txt")
dataRead2 = file.readline()
while (dataRead2 != "") :
    print(dataRead2)
    dataRead2 = file.readline()
print(type(dataRead2))
file.close()

# Read function gives multi-line string as a output