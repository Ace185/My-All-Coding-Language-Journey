# Write a program to create a dictionary of Hindi words with values as their English translation. Provide user with an option to look it up!
words = {
    "Chair" : "Kursi",
    "Bed" : "Bistar",
    "Water" : "Pani",
    "Window" : "Khidki",
    "Pen" : "Kalam",
    "Light" : "Roshni",
    "Plant" : "Paudha"
}

print(words.keys())
print("In Hindi :",words[input("Enter word from given list : ")])