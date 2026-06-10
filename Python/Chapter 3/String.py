# Declaration of Strings
x = 'bone'  # These both are single line strings
y = "tone"
z = '''insane'''    # These both are multiline strings
w = """domain"""    

# Strings are immutable (unchangeable).

# String Slicing 
# sl = eg[start : end - 1]
example = "BigBillionDays"
egshort = example[3:10]     # Slicing starts from 3 and end at 9 (from start to end - 1)
print("Short Example =",egshort)

# Python also has negative indexing, it starts from right to left with -1,-2,-3,...
# Negative Slicing
negativeShort = example[-11:-4]
print("Negative Slice =",negativeShort)

# Missing Slice Notations
missing1 = example[:3]
print("Missing 1 :",missing1)
missing2 = example[10:]
print("Missing 2 :",missing2)

# Slicing with skip value
# sl = eg[start : end - 1 : skipvalue]
test = "0123456789"
slv = test[0 : 10 : 2]
print("Slice Skip Values =",slv)

anotherSLV = example[3:10:3]
print("Another SLV =",anotherSLV)




