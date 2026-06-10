# Type function can give the type of variable
a = "False"
print(type(a))

# Type Casting
x = "56"
print(type(x)," ",x)
y = float(x)
print(type(y)," ",y)

u = ""
v = bool(u)
print(type(v)," ",v)

# String to boolean always answers true
# Because any non-empty string is true
# Basically python checks size of string and if empty it is false
