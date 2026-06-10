# Write a python program using function to convert Celsius to Fahrenheit.

def tempConvert (celsius) :
    fahrenheit = ((9/5)*celsius) + 32
    print("Fahrenheit :",round(fahrenheit,2))
    kelvin = 273.15 + celsius
    print("Kelvin :",kelvin)

celsius = float(input("Enter Temperatue : "))
tempConvert(celsius)