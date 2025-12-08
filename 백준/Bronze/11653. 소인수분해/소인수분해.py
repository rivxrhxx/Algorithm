k = int(input())
while k!=1:
    for i in range(2,k+1):
        if k % i == 0:
            k = k//i
            print(i)
            break
