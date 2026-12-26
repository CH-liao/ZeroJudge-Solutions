a,b,c=map(int,input().split())
x=[]
x.append(a)
s=a
for i in range(a,b,c):
    i+=c
    x.append(i)
print(*x)
