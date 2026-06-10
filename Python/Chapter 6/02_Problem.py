# Write a program to find out whether a student has passed or failed if it requires a total of 40% and at least 33% in each subject to pass. Assume 3 subjects and take marks as an input from the user.

psychology = int(input("Marks of Psychology : "))
philosophy = int(input("Marks of Philosophy : "))
archaeology = int(input("Marks of Archaeology : "))

percentage = ((psychology + philosophy + archaeology) / 300) * 100

if (psychology < 33 or philosophy < 33 or archaeology < 33) :
    print("You are Fail because you got less than 33 in One of the Subjects")
elif (percentage < 40) : 
    print("You are Failed because of less than 40%")
    print("Percentage = ",percentage)
else :
    print("Congrats! You are Passed")