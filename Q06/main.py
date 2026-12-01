str=input()
count=isWord=0

for i in range(len(str)):
    if str[i]!=' ' and isWord==0:
        count+=1
        isWord=1
    elif str[i]==' ':
        isWord=0

print(count)