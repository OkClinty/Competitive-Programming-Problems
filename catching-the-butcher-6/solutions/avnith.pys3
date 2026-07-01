mp = {
    'M':'AC',
    'R':'AG',
    'W':'AT',
    'S':'CG',
    'Y':'CT',
    'K':'GT',
}

def ok(mask, string):
    for i, x in enumerate(mask):
        if x not in 'ATCG': x = mp[x]
        if string[i] not in x: return False
    return True

a = input()
b = input()
c = input()

x = ok(a, b)
y = ok(a, c)

if x and y:
    print("Both")
elif x:
    print("Vijayram")
elif y:
    print("Morimoto")
else:
    print("Neither")