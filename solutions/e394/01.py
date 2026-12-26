from sys import stdin
ch=["\ufe4f","\u515d","\u03b1","\u4e48","\u529f","\u5412","\u542d","\u6c94","\u577c","\u6b7f","\u4fde","\u67af","\u82d2","\u5a09","\u73ee","\u8c79","\u5d24","\u6dda","\u8a31","\u5ec4","\u7435","\u8dda","\u6127","\u7a1e","\u923e","\u669d","\u84cb","\u58a6","\u7a40","\u95b1","\u749e","\u9910","\u7e37","\u64fa","\u9ee0","\u5b40","\u9acf","\u8ea1","\u5c10","\u4f62","\u6c7b","\u5ca4","\u72d6","\u57a5","\u67e6","\u80d0","\u5a16","\u6d82","\u7f61","\u5045","\u60dd","\u727e","\u838d","\u509c","\u63ca","\u712e","\u833b","\u9103","\u5e4b","\u6edc","\u7d85","\u8d68","\u587f","\u69d9","\u7ba4","\u8e0a","\u5af9","\u6f7f","\u850c","\u9186","\u5b1e","\u7366","\u878f","\u9924","\u71e1","\u87b0","\u99f9","\u7912","\u93aa","\u7019","\u9140","\u7035","\u9a31","\u9145","\u8d15","\u9c4b","\u9c6d"]
while True:
 line=stdin.readline()
 if not line:
  break
 line=line.strip()
 b=0
 for i in range(len(ch)):
  for j in range(len(line)):
   if line[j]==ch[i]:
    b=1
 if b==1:
  print('Yes')
 else:
  print('No')
