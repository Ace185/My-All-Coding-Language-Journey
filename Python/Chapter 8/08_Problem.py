# Write a python function to remove a given word from a list and strip it at the same time.

def remove(ls, letter) :
    EList = []
    for item in ls :
        if not(item == letter) :
            EList.append(item.strip(letter))
    print(EList)
    return EList

ls = ["anand", "atharv", "aayush", "pratik", "aditya", "sarthak", "a"]

letter = input("Enter a Letter : ")
remove(ls, letter)