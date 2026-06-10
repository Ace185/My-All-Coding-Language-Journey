# Create an empty dictionary. Allow 4 friends to enter their favorite language as value and use key as their names. Assume that the names are unique.

Dictionary = {}

name = input("Enter Friend Name : ")
language = input("Enter Favourite Language : ")
Dictionary.update({name : language})

name = input("Enter Friend Name : ")
language = input("Enter Favourite Language : ")
Dictionary.update({name : language})

name = input("Enter Friend Name : ")
language = input("Enter Favourite Language : ")
Dictionary.update({name : language})

name = input("Enter Friend Name : ")
language = input("Enter Favourite Language : ")
Dictionary.update({name : language})

print(Dictionary)

# If the names of 2 friends are same; what will happen to the program in problem 6?
# If languages of two friends are same; what will happen to the program in problem 6?