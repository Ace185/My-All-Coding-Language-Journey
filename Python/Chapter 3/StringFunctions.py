# String Functions

# Length Function 
string1 = "Nazuna"
length = len(string1)
print("Length :",length)

# Endswith Function
string2 = "Nanakuza"
print(string2.endswith("zae"))
print(string2.endswith("za"))

# Startswith Function
string3 = "Meliodas"
print(string3.startswith("Meo"))
print(string3.startswith("Me"))

# Capatalize and Title
string4 = "you are not alone. i am with you. forever"   # Only capatalizes the first letter of first word
print(string4.capitalize())
print(string4.title())  # Capitalizes the first letter of every word

# Upper and Lower
string5 = "luffy"
string6 = "RORONOA"
print(string5.upper())
print(string6.lower())

# Find
string7 = "Are you okay?"
print("Occured at",string7.find("o"))

# Count
string8 = "Never let your guard down."
print("Occurence Times =",string8.count("r"))

# Python has many more string functions


