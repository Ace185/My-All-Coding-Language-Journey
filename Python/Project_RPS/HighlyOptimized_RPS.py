import random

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
    elif (computer == action[myInput.lower()]) :
        print("The Game is 'Draw'")
    else :
        print("YOU LOSE!!")
    print("--------------------------------------------------------------------------")
