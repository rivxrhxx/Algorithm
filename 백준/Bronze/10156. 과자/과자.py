k,n,m = map(int, input().split())
sum = k*n
result = 0
if (m <= sum):
    result = sum - m

print(result)