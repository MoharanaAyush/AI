ch = input("Enter a character: ")
if ('a' <= ch <= 'z') or ('A' <= ch <= 'Z'):
    print("It is an Alphabet")
elif '0' <= ch <= '9':
    print("It is a Digit")
else:
    print("It is a Special Character")