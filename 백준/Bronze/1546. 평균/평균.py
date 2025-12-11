a = int(input())
num_list = list(map(int, input().split()))
m = max(num_list)
result = 0
for i in range(a):
    result =result + num_list[i]/m*100
print(result / a)

    