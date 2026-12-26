while True:
  try:
    s=input()
  except EOFError:
    break
  n=s.split()
  
  print(abs(int(n[0])-int(n[1])))
