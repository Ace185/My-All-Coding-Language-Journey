# With statement allows us to open file and perform operations on it without headache of closing it again

with open("DummyRead.txt") as file :
    data = file.read()
    print(data)