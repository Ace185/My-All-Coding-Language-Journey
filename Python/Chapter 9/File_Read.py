'''

Types of Files :-
1. Text Files
2. Binary Files

MODES OF OPENING A FILE
r - open for reading
w - open for writing
a - open for appending
+ - open for updating.
'rb' will open for read in binary mode.
'rt' will open for read in text mode.

The operation to be performed on file depends upon the mode of opening the file.

'''

# Open Function to be used for opening the file
file = open("DummyRead.txt",'r')
data = file.read()  # Read attribute to be used for reading the file
print(data)
print(type(data))
file.close()

# Open function takes two arguments :-
# 1.File Name
# 2.Mode of Access

# By Default, the mode of file in open function is 'r' read.