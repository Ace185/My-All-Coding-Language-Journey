# Read Binary
f = open("DummyRead.txt",'rb')
data = f.readline()
while (data != b"") :
    print(data)
    data = f.readline()
f.close()

# Read Text
f = open("DummyRead.txt",'rt')
data = f.readline()
while (data != "") :
    print(data)
    data = f.readline()
f.close()