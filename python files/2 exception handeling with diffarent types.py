try:
    num = int(input("Enter an intiger: "))
    a = [6,3]
    print(a[num])
except ValueError:
    print(f"What the flick you just typed??? {num} is not an integer ")
except IndexError:
    print(f" fahhhhhh  its a index error!!!!")