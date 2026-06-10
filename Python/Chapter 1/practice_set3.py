import os

# specify the directory (use '.' for current directory)
directory = "/home/ace_185"

# list all files and folders
contents = os.listdir(directory)

print(f"Contents of directory '{directory}':")
for item in contents:
    print(item)
