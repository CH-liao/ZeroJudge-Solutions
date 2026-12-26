import sys

rank = {')': 0, '+': 1, '-': 1, '*': 2, '/': 2, '%': 2}
for line in sys.stdin:
    num = []
    op = ['(']
    for s in line.split() + [')']:
        if s.isdigit():
            num.append(int(s))
        elif s == '(':
            op.append(s)
        else:
            while op[-1] != '(' and rank[op[-1]] >= rank[s]:
                b = num.pop()
                t = op.pop()
                if t == '+':
                    num[-1] += b
                elif t == '-':
                    num[-1] -= b
                elif t == '*':
                    num[-1] *= b
                elif t == '/':
                    num[-1] //= b
                else:
                    num[-1] %= b
            if s == ')':
                op.pop()
            else:
                op.append(s)
    if num:
        print(num[0])
