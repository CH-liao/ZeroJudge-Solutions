import math
a, b, c = map(int, input().split())
d = b**2 - 4*a*c
if d > 0:
  root = math.isqrt(d)
  x1 = (-b + root) // (2*a)
  x2 = (-b - root) // (2*a)
  if x1 < x2:
    x1, x2 = x2, x1
  print("Two different roots x1="+str(x1)+" , x2="+str(x2))
elif d == 0:
  x = -b // (2*a)
  print("Two same roots x="+str(x))
else:
  print("No real root")
