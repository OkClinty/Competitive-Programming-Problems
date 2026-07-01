n = int(input())
s = list(input())
a = sorted(list(map(int, input().split())))

swap = 0
for i in range(len(s)//2 - 1, -1, -1):
    while len(a) > 0 and a[-1] == i+1:
        swap = 1 - swap
        del a[-1]
    if swap:
        s[i], s[-i-1] = s[-i-1], s[i]
print(''.join(s))