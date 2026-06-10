# Methods of Sets

# Set also allows multiple datatypes like dictionary
# In Set, there are no repeated elements
# Unordered, unindexed
# There is no way to change items in sets

# add
s1 = set()
s1.add(20000)
s1.add(23432)
s1.add(78787)
s1.add(00000)
s1.add(24680)
print(type(s1), s1)

# len
print("Length of Set =",len(s1))

# remove
s1.remove(0)
print(s1)

# pop ---> It pops random value of set
s1.pop()
print(s1)

# clear
s1.clear()
print(s1)

# Operations related to set theory
# Union, intersection, difference, subset, etc