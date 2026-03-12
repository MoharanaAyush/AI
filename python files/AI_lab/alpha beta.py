def alphabeta(depth,nodeIndex,alpha,beta,isMax,values,height):
    if depth==height:
        return values[nodeIndex]
    if isMax:
        best=-1000
        for i in range(2):
            val=alphabeta(depth+1,nodeIndex*2+i,alpha,beta,False,values,height)
            best=max(best,val)
            alpha=max(alpha,best)
            if beta<=alpha:
                break
        return best
    else:
        best=1000
        for i in range(2):
            val=alphabeta(depth+1,nodeIndex*2+i,alpha,beta,True,values,height)
            best=min(best,val)
            beta=min(beta,best)
            if beta<=alpha:
                break
        return best
height=int(input("Enter height of tree:"))
n=2**height
values=[]
print("Enter",n,"leaf node values:")
for i in range(n):
    v=int(input())
    values.append(v)
player=input("Enter starting player(max/min):")
if player=="max":
    start=True
else:
    start=False
result=alphabeta(0,0,-1000,1000,start,values,height)
print("Optimal value is:",result)