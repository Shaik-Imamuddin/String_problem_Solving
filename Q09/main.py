str = input()
ch = input()
first=last=-1

for i in range(len(str)):
    if str[i]==ch:
        if first==-1:
            first=i
        last=i
print(first,last)