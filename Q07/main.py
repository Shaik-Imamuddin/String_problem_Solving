str=input()
upr=lwr=""
for i in range(len(str)):
    if str[i]>='a' and str[i]<='z':
        upr += chr(ord(str[i])-32)
    else:
        upr+=str[i]
print(upr)
for i in range(len(upr)):
    lwr += chr(ord(upr[i])+32)
print(lwr)