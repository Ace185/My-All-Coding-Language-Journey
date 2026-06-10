import random

luckyNum = random.randint(1,100)

count = 0
invalidCount = 0

while(1) :
    myInput = int(input("Enter the Lucky Number : "))

    if (myInput >= 1 and myInput <= 100) :

        count+=1

        if (myInput < luckyNum) :
            print("Pick Higher Number")
            print("=========================================================================")
        elif (myInput > luckyNum) :
            print("Pick Lower Number")
            print("=========================================================================")
        else :
            print()
            print("You Guessed It!!")
            break
    
    else :
        print("Please!! Choose the Valid Number")
        print("=========================================================================")
        invalidCount+=1
        continue

print()
print("\"The Lucky Number was",luckyNum,"\"")
print()
print("Total Attempts :",count)
print("Total Invalid Attempts :",invalidCount)

with open("HiScore.txt",'r') as file :
    oldScore = file.read()

if (int(oldScore) > count) :
    with open("HiScore.txt",'w') as file :
        file.write(str(count))