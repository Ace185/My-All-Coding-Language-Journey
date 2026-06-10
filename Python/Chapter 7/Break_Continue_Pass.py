# Break : If any loop encounters the break statement then the loop will end then and there. The loop will exit when ecountered break

for i in range(1,100) :
    if(i % 36 == 0) :
        break
    print(i)

# Continue : If continue is encountered in loop, then the current iteration is skiped and directly the next iteration is initiated

# Here, multiples of 4 are skiped
for i in range (100) :
    if(i%4 == 0):
        continue
    print(i)

# Pass : When pass is written in a loop, it instructs to 'do nothing'. It is a null statement. It is used to pass the loop for now and to avoid error, to execute the next program.

for i in range(250) :
    pass

for i in range(15) :
    print(i)

# These statements are generally used inside a conditional statements