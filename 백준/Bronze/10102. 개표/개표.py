a = int(input())
list0 = []
list1 = []
list2 = []
cnt = 0
cnt2 = 0
s = input()
chars = list(s)
for i in range(a):
    if chars[i] == 'A':
        list1.append(s)
        cnt=cnt+1
    elif chars[i] == 'B':
        list2.append(s)
        cnt2=cnt2+1
if cnt>cnt2:
    print('A')
elif cnt2>cnt:
    print('B')
elif cnt==cnt2:
    print('Tie')
    
    