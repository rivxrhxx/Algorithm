s = int(input())
sum = 0
i = 0
while(1):
    i = i+1
    sum = sum + i
    if(s<sum):
        break
print(i-1)