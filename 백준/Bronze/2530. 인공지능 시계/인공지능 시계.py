import sys
input = sys.stdin.readline

a, b, c = map(int, input().split())
d = int(input())

total = (a * 3600 + b * 60 + c + d) % 86400

print(total // 3600, total % 3600 // 60, total % 60)