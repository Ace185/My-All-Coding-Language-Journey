# Write a python function which converts inches to cms.

def inch_to_cm(inch) :
    return inch * 2.54

inch = int(input("Inch : "))
print("Centimeters :",inch_to_cm(inch))