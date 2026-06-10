# Can you change the values inside a list which is contained in set S?
s1 = {8, 7, 12, "Harry", [1,2]}
s2 = {8, 7, 12, "Harry", (1,2)}

print(s2)

# Reasons for which this set cannot be changed :-
# 1. List is unhashable or mutable
# 2. There is no way to access specific element in set