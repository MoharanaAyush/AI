def minimax(depth,nodeIndex,isMax,values,height):
    if depth==height:
        return values[nodeIndex]
    if isMax:
        return max(
            minimax(depth+1,nodeIndex*2,False,values,height),
            minimax(depth+1,nodeIndex*2+1,False,values,height)
        )
    else:
        return min(
            minimax(depth+1,nodeIndex*2,True,values,height),
            minimax(depth+1,nodeIndex*2+1,True,values,height)
        )
        
height=int(input("Enter height of tree:"))
n=2**height
values=[]
print("Enter",n,"leaf node values:")

for i in range(n):
    v=int(input())
    values.append(v)

player=input(("Enter starting player(max/min):"))

if player=="max":
    start=True
else:
    start=False
    
result=minimax(0,0,start,values,height)

print("Optimal Value is:",result)