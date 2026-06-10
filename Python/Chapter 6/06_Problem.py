# Write a program to calculate the grade of a student from his marks from the following scheme:
# 90 – 100 => Ex
# 80 – 90 => A
# 70 – 80 => B
# 60 – 70 => C
# 50 – 60 => D
# <50 => F

psychology = int(input("Marks of Psychology : "))
philosophy = int(input("Marks of Philosophy : "))
archaeology = int(input("Marks of Archaeology : "))

percentage = ((psychology + philosophy + archaeology) / 300) * 100
 
if (percentage >= 90 and percentage <= 100) :
    grade = 'Ex'

elif (percentage >= 80 and percentage < 90) :
    grade = 'A'

elif (percentage >= 70 and percentage < 80) :
    grade = 'B'

elif (percentage >= 60 and percentage < 70) :
    grade = 'C'

elif (percentage >= 50 and percentage < 60) :
    grade = 'D'

elif (percentage < 50) :
    print("You Failed the Exam. Now, Repeat a Year")

else :
    print("Please, Enter Valid Marks !!!")

print("The Grade of Student is ",grade)