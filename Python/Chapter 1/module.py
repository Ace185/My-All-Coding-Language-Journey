# pip is the file and module manager for python, it installs modules for it
# modules are block of code return by someone else, but we can also use it by importing it

import pyjokes

joke = pyjokes.get_joke()
print(joke)