'''
0 --> Exit
1 --> Rock
2 --> Paper
3 --> Scissor
'''

import random

options = ['Rock','Paper','Scissor']

action = {
    'r' : 'Rock',
    'p' : 'Paper',
    's' : 'Scissor'
}

print("# To Play the Game follow the Instructions #")
print()
print("Input First Letter of your Stance :-")
print("R --> Rock")
print("P --> Paper")
print("S --> Scissor")
print("Input 'Exit' to exit the Game")
print("-------------------------------------------------------")

myInput = 1

while(myInput != 'exit') :

    computer = random.choice(options)
    myInput = input("Enter Your Stance : ")

    if (myInput.lower() == 'exit' ) :
        print("Thank You! For Playing the Game")
        break

    if (myInput.lower() in action) :
        print("You :",action[myInput.lower()])
    else :
        print("---------------------------------------------------------")
        print("Please, Enter Valid Input")
        print("---------------------------------------------------------")
        continue

    print("Com :",computer)

    if (computer == action[myInput.lower()]) :
        print("The Game is \"Draw\"")
    elif (computer == 'Rock' and action[myInput.lower()] == 'Paper') :
        print("Congrats! You Won")
    elif (computer == 'Rock' and action[myInput.lower()] == 'Scissor') :
        print("You Lose!!")
    elif (computer == 'Paper' and action[myInput.lower()] == 'Scissor') :
        print("Congrats! You Won")
    elif (computer == 'Paper' and action[myInput.lower()] == 'Rock') :
        print("You Lose!!")
    elif (computer == 'Scissor' and action[myInput.lower()] == 'Rock') :
        print("Congrats! You Won")
    elif (computer == 'Scissor' and action[myInput.lower()] == 'Paper') :
        print("You Lose!!")

    print("-------------------------------------------------------")