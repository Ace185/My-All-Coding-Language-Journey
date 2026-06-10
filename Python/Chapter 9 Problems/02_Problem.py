# The game() function in a program lets a user play a game and returns the score as an integer. You need to read a file ‘Hi-score.txt’ which is either blank or contains the previous Hi-score. You need to write a program to update the Hi- score whenever the game() function breaks the Hi-score.

import random

def game() :
    options = ['Rock','Paper','Scissor']

    action = {

        'r' : 'Rock',
        'p' : 'Paper',
        's' : 'Scissor'
    }

    conditionWin = [
        ('Rock','Paper'),
        ('Paper','Scissor'),
        ('Scissor','Rock')
    ]

    print("# To Play the Game follow the Instructions #")
    print()
    print("Input First Letter of your Stance :-")
    print("R --> Rock")
    print("P --> Paper")
    print("S --> Scissor")
    print("Input 'Exit' to exit the Game")
    print("-------------------------------------------------------")

    count = 0
    highestWin = 0
    totalPlays = 0

    while (1) :

        myInput = input("Input Action : ")

        if (myInput.lower() in action) :
            computer = random.choice(options)
            print("You :",action[myInput.lower()])
            print("Computer :",computer)
        elif (myInput.lower() == 'exit') :
            print("Thanks! For Playing the Game")
            break
        else :
            print("----------------------------------------------------------------------")
            print("Please, Enter Valid Input")
            print("----------------------------------------------------------------------")
            continue

        if ((computer, action[myInput.lower()]) in conditionWin) :
            print("CONGRATS!! YOU WON")
            count+=1
        elif (computer == action[myInput.lower()]) :
            print("The Game is 'Draw'")
            count = 0
        else :
            print("YOU LOSE!!")
            count = 0
        print("--------------------------------------------------------------------------")

        if (highestWin < count) :
            highestWin = count

        totalPlays += 1

    return highestWin

hiscore = game()
print("Highest Consecutive Win Rate :",hiscore)

with open("HISCORE.txt",'r') as f:
    if (int(f.read()) < hiscore) :
        doit = 1
    else : 
        doit = 0

if(doit) :
    with open("HISCORE.txt",'w') as f:
        f.write(str(hiscore))
else :
    print("SORRY! You were close")