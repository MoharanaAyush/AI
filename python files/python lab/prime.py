p=int(input("Enter a number: "))
count=0
for i in range(1,p+1):
    if(p%i==0):
        count += 1
if(count==2):
    print(f"{p} is a prime number")
else :
    print(f"{p} is not a prime number")
