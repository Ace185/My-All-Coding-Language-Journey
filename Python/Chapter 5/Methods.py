# Methods :-

# The Keys of Dictionary are to be immutable (Hashable)
collection = {
    "Good" : "Bad",
    "Number" : 345,
    (23,45,43,12) : "Nums",
    "Result" : True,
    False : "Wrong"
}
# Items
print(collection.items())
# Keys
print(collection.keys())
# Values
print(collection.values())

# length
print("Length :",len(collection))

# Update ---> It updates existing keys and adds non-existing keys
collection.update({"Night" : "Sky", "Result" : None})
print(collection)

# Get
# The only difference in get and [] is when specified key is not in dictionary
print(collection.get("Numbers")) # Returns None
# print(collection["Numbers"]) # Returns Error

# Pop ---> Deletes and Returns specified key
print(collection.pop(False))

# PopItem ---> Deletes And Returns last inserted key
print(collection.popitem())
print(collection)

# Clear ---> Empties the dictionary
collection.clear()
print(collection)