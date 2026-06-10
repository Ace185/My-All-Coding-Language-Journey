name = input("Enter Your Name : ")
print(f"Good Afternoon! {name}")    # This technique is fstring which allows us to use variables in middle of strings
print("Good Afternoon!",name)

letter = '''
Dear <|Name|>,
You are selected!
<|Date|>
'''
date = input("Enter Date : ")
print(letter.replace("<|Name|>",name).replace("<|Date|>",date)) # Technique to use multilpe functions at once is called chaining


